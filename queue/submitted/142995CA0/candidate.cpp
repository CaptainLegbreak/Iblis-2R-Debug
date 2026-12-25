// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142995CA0;
struct Object_142995CA0_1;
struct Object_142995CA0_2;
struct Object_142995CA0_3;
struct Object_142995CA0_4;
struct Object_142995CA0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};
struct Object_142995CA0_1
{
    void* _unk0x00[2];
};
struct Object_142995CA0_3
{
    void* _unk0x00[2];
};
struct Object_142995CA0_2
{
    char _unk0x00[0x1620];
    Object_142995CA0_3 a1620[88];
    char _unk0x1BA0[0x8];
    unsigned char n1BA8;                // 0x1BA8
};
struct Object_142995CA0_4
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299A800(void*, int);   // 0x000000014299A800
void sub_00000001429BF690(void*);   // 0x00000001429BF690
void sub_00000001429C7D80(void*, void*);   // 0x00000001429C7D80

// 0x0000000142995CA0
void sub_0000000142995CA0(int nArg1, int nArg2)
{
    Object_142995CA0_2* pLocal1 = (Object_142995CA0_2*)GImGui_00000001434F0E50;
    Object_142995CA0 tLocal2;
    sub_00000001429BF690(&tLocal2);
    tLocal2.n00 = nArg1;
    *(Object_142995CA0_1*)(&tLocal2.n04) = *(Object_142995CA0_1*)(&pLocal1->a1620[nArg1]);
    void* pLocal3 = &pLocal1->n1BA8;
    sub_00000001429C7D80(pLocal3, &tLocal2);
    Object_142995CA0_4 tLocal4;
    *(Object_142995CA0_1*)(&pLocal1->a1620[nArg1]) = *(Object_142995CA0_1*)sub_000000014299A800(&tLocal4, nArg2);
}
