// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_140FB45D0;
struct Object_140FB45D0_1;
struct Object_140FB45D0_2;
struct Object_140FB45D0_3;
struct Object_140FB45D0_4;
struct Object_140FB45D0_5;
struct Object_140FB45D0_6;
struct Object_140FB5DC0;
struct Object_140FB5DC0_1;
struct Object_140FB6320_1;
struct Object_140FB45D0_6
{
    char _unk0x00;
};
struct Object_140FB45D0_5
{
    char _unk0x00[0x1A40];
    unsigned char n1A40;                    // 0x1A40
    char _unk0x1A41[0x37];
    unsigned char n1A78;                    // 0x1A78
    char _unk0x1A79[0x37];
    unsigned char n1AB0;                    // 0x1AB0
    char _unk0x1AB1[0x37];
    unsigned char n1AE8;                    // 0x1AE8
    char _unk0x1AE9[0x37];
    unsigned char n1B20;                    // 0x1B20
    char _unk0x1B21[0x37];
    unsigned char n1B58;                    // 0x1B58
};
struct Object_140FB45D0_4
{
    char _unk0x00[0x38];
};
struct Object_140FB45D0_3
{
    char _unk0x00[0x38];
};
struct Object_140FB45D0_2
{
    char _unk0x00[0x38];
};
struct Object_140FB45D0_1
{
    char _unk0x00[0x38];
};
struct Object_140FB45D0
{
    char _unk0x00[0x38];
};
struct Object_140354060
{
    void* _unk0x00[12];
};
struct Object_140FB5DC0_1
{
    char _unk0x00[0x38];
};

extern char g_0000000145D99EEF[];   // 0x0000000145D99EEF
extern char g_0000000145D99EF9[];   // 0x0000000145D99EF9
extern char g_0000000145D99EFA[];   // 0x0000000145D99EFA
extern char g_0000000145D99EFB[];   // 0x0000000145D99EFB
extern char g_0000000145D99F02[];   // 0x0000000145D99F02
extern char g_0000000145D99F03[];   // 0x0000000145D99F03
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_0000000140FB5B10(void*);   // 0x0000000140FB5B10
void* sub_0000000140FB5DC0(Object_140FB5DC0*, Object_140FB5DC0_1*);   // 0x0000000140FB5DC0
void sub_0000000140FB6320(void*, void*, void*, Object_140FB6320_1*);   // 0x0000000140FB6320
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000140FB45D0
void sub_0000000140FB45D0(Object_140FB45D0_5* pArg1, void* pArg2)
{
    Object_140FB5DC0_1 tLocal1;
    unsigned char nLocal2;
    sub_00000001403D3C30(&tLocal1, g_0000000145D99EEF, sub_0000000140335370(&nLocal2));
    Object_140FB45D0 tLocal3;
    unsigned char nLocal4;
    sub_00000001403D3C30(&tLocal3, g_0000000145D99EF9, sub_0000000140335370(&nLocal4));
    Object_140FB45D0_1 tLocal5;
    unsigned char nLocal6;
    sub_00000001403D3C30(&tLocal5, g_0000000145D99EFA, sub_0000000140335370(&nLocal6));
    Object_140FB45D0_2 tLocal7;
    unsigned char nLocal8;
    sub_00000001403D3C30(&tLocal7, g_0000000145D99EFB, sub_0000000140335370(&nLocal8));
    Object_140FB45D0_3 tLocal9;
    unsigned char nLocal10;
    sub_00000001403D3C30(&tLocal9, g_0000000145D99F02, sub_0000000140335370(&nLocal10));
    Object_140FB45D0_4 tLocal11;
    unsigned char nLocal12;
    sub_00000001403D3C30(&tLocal11, g_0000000145D99F03, sub_0000000140335370(&nLocal12));
    sub_0000000140FB5DC0((Object_140FB5DC0*)(&pArg1->n1A40), &tLocal1);
    sub_0000000140FB5B10(&tLocal1);
    if (!sub_00000001403975D0(pArg2))
    {
        Object_140354060 tLocal13;
        sub_0000000140354060(&tLocal13, nullptr, (void*)0x400, nullptr);
        void* pLocal14 = sub_000000014033DC20(pArg2);
        LoadDocument((FJSONUtils*)(&tLocal13), pLocal14, (void*)strlen((const char*)pLocal14), (void*)"unknown file");
        Object_140FB45D0_6 tLocal15 = {};
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"pc", (Object_140FB6320_1*)(&pArg1->n1A40));
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"x1", (Object_140FB6320_1*)(&pArg1->n1A78));
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"xsx", (Object_140FB6320_1*)(&pArg1->n1AB0));
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"ps4", (Object_140FB6320_1*)(&pArg1->n1AE8));
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"ps5", (Object_140FB6320_1*)(&pArg1->n1B20));
        sub_0000000140FB6320(&tLocal15, &tLocal13, (void*)"nx", (Object_140FB6320_1*)(&pArg1->n1B58));
        sub_0000000140355D20((Object_140355D20*)(&tLocal13));
    }
}
