#pragma once

#include <cstddef>
#include <array>
#include <stdexcept>

//
template<typename T, std::size_t Capacity>

class RingBuffer
{
    //
    public:
        push(const T& item)
        {
            if (count == capacity)
            {
                throw std::overflow_error("Ring buffer is full");
            }
            else
            {
                buffer[head] = item;
                head = (head + 1) % capacity;
                ++count;
            }
        };
        size()
        {
            return count;
        };
        full()
        {
            if (count == capacity)
            {
                return true;
            }
            else
            {
                return false;
            }
        };
        at(int i)
        {

        };
        oldest(){};
        newest(){};
    private:
        std::array<T, Capacity> buffer;
        size_t head;
        size_t tail;
        size_t count;
};