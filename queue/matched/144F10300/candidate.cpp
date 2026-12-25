// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0F770;
struct Object_144F0F7B0;
struct Object_144F0F7F0;
struct Object_144F0F830;
struct Object_144F0F870;
struct Object_144F0F770
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};

bool sub_0000000144F0F710(void*);   // 0x0000000144F0F710
void sub_0000000144F0F730(void*, unsigned char);   // 0x0000000144F0F730
void sub_0000000144F0F770(Object_144F0F770*, unsigned char);   // 0x0000000144F0F770
void sub_0000000144F0F7B0(Object_144F0F7B0*, unsigned char);   // 0x0000000144F0F7B0
void sub_0000000144F0F7F0(Object_144F0F7F0*, unsigned char);   // 0x0000000144F0F7F0
void sub_0000000144F0F830(Object_144F0F830*, unsigned char);   // 0x0000000144F0F830
void sub_0000000144F0F870(Object_144F0F870*, unsigned char);   // 0x0000000144F0F870
void sub_0000000144F0F8B0(void*, void*);   // 0x0000000144F0F8B0
void* sub_0000000144F0F910(void*);   // 0x0000000144F0F910
void sub_0000000144F10260(void*, int);   // 0x0000000144F10260
void sub_0000000144F10280(void*);   // 0x0000000144F10280
bool sub_0000000144F10740(void*);   // 0x0000000144F10740

// 0x0000000144F10300
bool sub_0000000144F10300(Object_144F0F770* pArg1, unsigned char* pArg2, void* pArg3)
{
    if (pArg3 != (void*)2)
        return false;
    if (sub_0000000144F0F710(pArg1))
        pArg1->n28 = 0;
    else
        ++pArg1->n28;
    sub_0000000144F0F730(pArg1, pArg2[0] & 0x80 ? true : false);
    sub_0000000144F0F770(pArg1, pArg2[0] & 0x40 ? true : false);
    sub_0000000144F0F7B0((Object_144F0F7B0*)pArg1, pArg2[0] & 0x20 ? true : false);
    sub_0000000144F0F7F0((Object_144F0F7F0*)pArg1, pArg2[0] & 0x10 ? true : false);
    if (!sub_0000000144F10740(pArg1))
        return false;
    sub_0000000144F0F830((Object_144F0F830*)pArg1, (unsigned char)(pArg2[0] & 0xF));
    sub_0000000144F0F870((Object_144F0F870*)pArg1, pArg2[1] & 0x80 ? true : false);
    unsigned char nLocal1 = (unsigned char)(pArg2[1] & 0x7F);
    sub_0000000144F0F8B0(pArg1, (void*)(unsigned long long)(unsigned int)nLocal1);
    if (sub_0000000144F0F910(pArg1) > nullptr)
        sub_0000000144F10260(pArg1, 1);
    else
        sub_0000000144F10280(pArg1);
    return true;
}
