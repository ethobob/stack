#ifndef STACK_H
#define STACK_H

#include <vector>
#include <stdexcept>

template <typename T>
class Stack
{

private:
	std::vector<T> stack;

public:
	bool empty()const
	{
		return stack.empty();
	}

	void push(const T& item)
	{
		stack.push_back(item);
	}

	void pop()
	{
		if (!empty())
			stack.pop_back();
	}

	T& top()
	{
		if (empty())
			throw std::out_of_range("The stack is empty.");
		return stack.back();
	}

	const T& top()const
	{
		if (empty())
			throw std::out_of_range("The stack is empty.");
		return stack.back();
	}

	friend Stack<T> operator+(const Stack<T>& thisStack, const Stack<T>& otherStack)
	{
		Stack<T> result;
		const size_t thisSize = thisStack.stack.size();
		const size_t otherSize = otherStack.stack.size();
		for (int i = 0; i < (thisSize + otherSize); i++)
		{
			if (i < thisSize)
				result.push(thisStack.stack.at(i));
			else
				result.push(otherStack.stack.at(i - thisSize));
		}

		return result;
	}

};

#endif

