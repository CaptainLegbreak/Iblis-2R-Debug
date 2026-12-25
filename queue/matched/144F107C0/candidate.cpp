// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144F0F830;
struct Object_144F107C0;
struct Object_144F107C0_1;
struct Object_144F107C0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_144F107C0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_144F0F830
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void sub_0000000144F0F730(void*, unsigned char);   // 0x0000000144F0F730
void sub_0000000144F0F830(Object_144F0F830*, unsigned char);   // 0x0000000144F0F830
void sub_0000000144F0F8B0(void*, void*);   // 0x0000000144F0F8B0
unsigned short sub_0000000144F10F30(unsigned short);   // 0x0000000144F10F30

// 0x0000000144F107C0
void sub_0000000144F107C0(Object_144F0F830* pArg1, unsigned short nArg2, void* pArg3)
{
    sub_0000000144F0F730(pArg1, 1);
    sub_0000000144F0F830(pArg1, 8);
    Object_144F107C0* pLocal1 = (Object_144F107C0*)strlen((const char*)pArg3);
    if (nArg2 > 0 || pLocal1 > nullptr)
    {
        void* pLocal2 = &pLocal1->n02;
        void* pLocal3 = &pArg1->n18;
        sub_0000000140486560(pLocal3, pLocal2);
        nArg2 = sub_0000000144F10F30(nArg2);
        void* pLocal4 = &pArg1->n18;
        memcpy(sub_0000000140AEC9F0(pLocal4, nullptr), (const void*)(&nArg2), 2);
        if (pLocal1)
        {
            void* pLocal5 = &pArg1->n18;
            memcpy(&((Object_144F107C0_1*)sub_0000000140AEC9F0(pLocal5, nullptr))->n02, pArg3, (unsigned long long)pLocal1);
        }
        sub_0000000144F0F8B0(pArg1, pLocal2);
    }
}
