// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298CED0;
struct Object_1429A01A0;
struct Object_1429A01A0_1;
struct Object_1429B4D50;
struct Object_1429B4D50_1;
struct Object_1429B4D50_2;
struct Object_1429B4D50_3;
struct Object_1429B4D50_4;
struct Object_1429B4D50
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1429B4D50_1
{
    char _unk0x00[0xCC];
    unsigned char nCC;                  // 0xCC
};
struct Object_1429B4D50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};
struct Object_1429B4D50_3
{
    void* p00;                          // 0x00
};
struct Object_1429B4D50_4
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298CED0(Object_14298CED0*);   // 0x000000014298CED0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_00000001429A01A0(Object_1403D4670*, Object_1429A01A0_1*, Object_1429A01A0*, void*);   // 0x00000001429A01A0

// 0x00000001429B4D50
void sub_00000001429B4D50(Object_1429B4D50* pArg1, Object_1429B4D50_2* pArg2)
{
    Object_1429B4D50_1* pLocal1 = (Object_1429B4D50_1*)GImGui_00000001434F0E50;
    double fLocal2;
    *(void**)&fLocal2 = pArg1->p18;
    if (pLocal1->nCC && !(pArg1->n0C & 1))
    {
        *(float*)((char*)&fLocal2 + 4) = sub_000000014298CED0((Object_14298CED0*)pArg1);
    }
    void* pLocal3 = pArg2->p08;
    void* pLocal5;
    void* pLocal4 = sub_000000014299FA20(&pLocal5, &pArg2->n00, &fLocal2);
    void* pLocal6;
    *(Object_1429B4D50_4*)&pArg1->p10 = *(Object_1429B4D50_4*)&((Object_1429B4D50_3*)sub_00000001429A01A0((Object_1403D4670*)(&pLocal6), (Object_1429A01A0_1*)(&pArg1->p10), (Object_1429A01A0*)pLocal4, pLocal3))->p00;
}
