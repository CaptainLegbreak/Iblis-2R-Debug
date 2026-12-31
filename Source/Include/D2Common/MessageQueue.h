#pragma once
// What waits in the message queues. A message of the network's queue is only pointed at; one that the game sent to itself is a copy of its own.
#include "blz/optional.h"
#include "blz/vector.h"

struct D2MessageSpan
{
    unsigned char* pBegin;                  // 0x00
    unsigned char* pEnd;                    // 0x08

    D2MessageSpan(blz::vector<unsigned char>& tMessage)
    {
        pBegin = tMessage.data();
        pEnd = pBegin + tMessage.size();
    }
    unsigned long long size();   // 0x000000014050A800
    unsigned char* data();   // 0x0000000140509060
};
typedef blz::optional<D2MessageSpan> D2QueuedMsg;
typedef blz::optional<blz::vector<unsigned char>> D2LocalMsg;
