// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_145234170;
struct Object_145234170_1;
struct Object_145234170_2;
struct Object_145234170_2
{
    char _unk0x00[0x18];
};
struct Object_145234170_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_145234170
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void Trap();   // 0x00000001450398C0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0

// 0x0000000145234170
void sub_0000000145234170(void* pArg1, void* pArg2, short* pArg3)
{
    Object_145234170 tLocal1;
    Array_14107D940(&tLocal1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)":", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001451257F0(pArg1, &tLocal1, &tLocal2);
    FreeBuffer(tLocal2);
    if (sub_00000001403B8000(&tLocal1) != (void*)2)
    {
        if (0 != 1)
            Trap();
        sub_0000000140335530(&tLocal1);
        return;
    }
    Object_145234170_1 tLocal4 = {};
    *pArg3 = sub_000000014376F4A0(sub_00000001403C02D0(&tLocal1, (void*)1), nullptr, 10);
    Object_145234170_2 tLocal5;
    Array_14107D940(&tLocal5);
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)".", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_00000001451257F0(sub_00000001403C02D0(&tLocal1, nullptr), &tLocal5, &tLocal6);
    FreeBuffer(tLocal6);
    if (sub_00000001403B8000(&tLocal5) != (void*)4)
    {
        if (0 != 1)
            Trap();
        sub_0000000140335530(&tLocal5);
        sub_0000000140335530(&tLocal1);
        return;
    }
    for (long long nLocal8 = 0; (unsigned long long)nLocal8 < 4; ++nLocal8)
    {
        tLocal4.an00[nLocal8] = sub_000000014376F4A0(sub_00000001403C02D0(&tLocal5, (void*)nLocal8), nullptr, 10);
    }
    sub_0000000140335530(&tLocal5);
    memcpy(pArg2, (const void*)(&tLocal4), 4);
    sub_0000000140335530(&tLocal1);
}
