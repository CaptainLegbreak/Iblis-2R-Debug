// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcUtf8CharacterLength(char);   // 0x00000001436FF570
bool bcIsUtf8Trailing(char);   // 0x000000014377FE40

// 0x0000000143778B00
void* _bcUtf8TrailingPartialSequenceLen(unsigned char* dst, unsigned char* dstEnd)
{
    unsigned char* truncateEnd = dstEnd;
    while (truncateEnd > dst && bcIsUtf8Trailing(truncateEnd[-1]))
    {
        --truncateEnd;
    }
    if (truncateEnd > dst)
    {
        long long sequenceLength = (long long)bcUtf8CharacterLength(truncateEnd[-1]);
        if ((unsigned long long)sequenceLength > 1)
        {
            --truncateEnd;
            if ((unsigned long long)((long long)truncateEnd + sequenceLength) > (unsigned long long)dstEnd)
                return (void*)((long long)dstEnd - (long long)truncateEnd);
        }
    }
    return nullptr;
}
