// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143516680;
struct Object_143516680_1;
struct Object_143516680_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2(void*, void*, void*);
};
struct Object_143516680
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
void sub_00000001435175F0(void*, void*);   // 0x00000001435175F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143516680
bool sub_0000000143516680(Object_143516680* pArg1, long long buffer, long long start, unsigned long long amount)
{
    if (start < pArg1->n18)
        return false;
    pArg1->n30 = pArg1->n30 > (long long)(start + amount) ? pArg1->n30 : start + amount;
    long long srcBuffer = buffer;
    long long locationAligned = (unsigned long long)(start - pArg1->n18) / pArg1->n20 * pArg1->n20 + pArg1->n18;
    unsigned long long remaining = amount;
    if (locationAligned != start)
    {
        long long skipBytes = start - locationAligned;
        unsigned long long nLocal5 = remaining < pArg1->n20 - skipBytes ? remaining : pArg1->n20 - skipBytes;
        long long nLocal6 = (long long)sub_0000000143517010(pArg1, (void*)locationAligned, 1);
        if (nLocal6 == 0)
            return false;
        memcpy((void*)(nLocal6 + skipBytes), (const void*)srcBuffer, nLocal5);
        srcBuffer = srcBuffer + nLocal5;
        remaining -= nLocal5;
        locationAligned = locationAligned + pArg1->n20;
    }
    if (remaining >= pArg1->n20)
    {
        long long fullBlocksToConsume = remaining / pArg1->n20;
        unsigned long long bytesToConsume = fullBlocksToConsume * pArg1->n20;
        long long index = (long long)sub_0000000143519E20(&pArg1->n38);
        while ((unsigned long long)index-- > 0)
        {
            if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)index) >= locationAligned && *(long long*)sub_00000001435190A0(&pArg1->n38, (void*)index) < (long long)(locationAligned + bytesToConsume))
                sub_00000001435175F0(pArg1, (void*)index);
        }
        unsigned long long bytesPerPass = pArg1->n28 ? bytesToConsume : pArg1->n20;
        do
        {
            Object_143516680_1* pLocal11 = (Object_143516680_1*)sub_0000000143519730(pArg1);
            if (!pLocal11->Slot2((void*)srcBuffer, (void*)locationAligned, (void*)bytesPerPass))
                return false;
            srcBuffer = srcBuffer + bytesPerPass;
            remaining -= bytesPerPass;
            locationAligned = locationAligned + bytesPerPass;
        } while (remaining >= bytesPerPass);
    }
    if (remaining > 0)
    {
        void* pLocal12 = sub_0000000143517010(pArg1, (void*)locationAligned, 1);
        if (!pLocal12)
            return false;
        memcpy(pLocal12, (const void*)srcBuffer, remaining);
    }
    return true;
}
