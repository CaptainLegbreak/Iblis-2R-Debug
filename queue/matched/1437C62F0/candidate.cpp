// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143533210;
struct Object_1435472B0;
struct Object_1437C62F0;
struct Object_1437C62F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435472B0
{
    char _unk0x00[0x8];
    unsigned char an08;                     // 0x08
};

void* sub_0000000143532A80(long long*);   // 0x0000000143532A80
void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330
int sub_00000001435472B0(Object_1435472B0*);   // 0x00000001435472B0
void sub_00000001435488D0(void*, unsigned int);   // 0x00000001435488D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143548980(void*, unsigned int);   // 0x0000000143548980
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143548A30(void*, int);   // 0x0000000143548A30
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C7450(void*, int);   // 0x00000001437C7450

// 0x00000001437C62F0
void sub_00000001437C62F0(Object_1435472B0* pArg1, void* src, unsigned int count)
{
    if (count == 0)
    {
        sub_0000000143548A30(pArg1, 0);
        return;
    }
    if (count <= 23)
    {
        if (sub_0000000143533330((long long*)pArg1))
        {
            if (count < sub_00000001435472B0(pArg1))
                memcpy(&pArg1->an08, src, count);
            else
                memcpy(&pArg1->an08, src, count);
        }
        else
        {
            Object_1437C62F0* pLocal1 = (Object_1437C62F0*)sub_0000000143532A80((long long*)pArg1);
            pLocal1->Slot4(*(void**)sub_0000000143533210((Object_143533210*)pArg1));
            memcpy(&pArg1->an08, src, count);
        }
        sub_0000000143548980(pArg1, count);
        return;
    }
    sub_00000001437C7450(pArg1, count);
    memcpy(*(void**)sub_0000000143533210((Object_143533210*)pArg1), src, count);
    sub_00000001435488D0(pArg1, count);
}
