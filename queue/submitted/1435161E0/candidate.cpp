// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435161E0;
struct Object_1435161E0_1;
struct Object_1435161E0_1
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*, void*);
};
struct Object_1435161E0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    unsigned long long n20;                 // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000143517010(void*, void*, unsigned char);   // 0x0000000143517010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143517390(void*, void*);   // 0x0000000143517390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

namespace IOAlignUnit { bool Read(Object_1435161E0* pArg1, long long buffer, long long start, unsigned long long amount, unsigned long long* actual); }

// 0x00000001435161E0
bool IOAlignUnit::Read(Object_1435161E0* pArg1, long long buffer, long long start, unsigned long long amount, unsigned long long* actual)
{
    if (start < pArg1->n18)
        return false;
    if (!actual && (long long)(start + amount) > pArg1->n30)
        return false;
    if (start >= pArg1->n30)
        return false;
    amount = amount < pArg1->n30 - start ? amount : pArg1->n30 - start;
    long long destBuffer = buffer;
    long long locationAligned = (unsigned long long)(start - pArg1->n18) / pArg1->n20 * pArg1->n20 + pArg1->n18;
    unsigned long long remaining = amount;
    if (locationAligned != start)
    {
        long long skipBytes = start - locationAligned;
        unsigned long long nLocal5 = remaining < pArg1->n20 - skipBytes ? remaining : pArg1->n20 - skipBytes;
        long long nLocal6 = (long long)sub_0000000143517010(pArg1, (void*)locationAligned, 0);
        if (nLocal6 == 0)
            return false;
        memcpy((void*)destBuffer, (const void*)(nLocal6 + skipBytes), nLocal5);
        destBuffer = destBuffer + nLocal5;
        remaining -= nLocal5;
        locationAligned = locationAligned + pArg1->n20;
    }
    if (remaining >= pArg1->n20)
    {
        long long fullBlocksToConsume = remaining / pArg1->n20;
        unsigned long long bytesToConsume = fullBlocksToConsume * pArg1->n20;
        unsigned long long bytesPerPass = pArg1->n28 ? bytesToConsume : pArg1->n20;
        long long entryCount = (long long)sub_0000000143519E20(&pArg1->n38);
        for (long long index = 0; (unsigned long long)index < entryCount; ++index)
        {
            if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)index) >= locationAligned && *(long long*)sub_00000001435190A0(&pArg1->n38, (void*)index) < (long long)(locationAligned + bytesToConsume))
                sub_0000000143517390(pArg1, (void*)index);
        }
        do
        {
            Object_1435161E0_1* pLocal12 = (Object_1435161E0_1*)sub_0000000143519730(pArg1);
            if (!pLocal12->Slot1((void*)destBuffer, (void*)locationAligned, (void*)bytesPerPass, nullptr))
                return false;
            destBuffer = destBuffer + bytesPerPass;
            remaining -= bytesPerPass;
            locationAligned = locationAligned + bytesPerPass;
        } while (remaining >= bytesPerPass);
    }
    if (remaining > 0)
    {
        void* pLocal13 = sub_0000000143517010(pArg1, (void*)locationAligned, 0);
        if (!pLocal13)
            return false;
        memcpy((void*)destBuffer, pLocal13, remaining);
    }
    *actual = amount;
    return true;
}
