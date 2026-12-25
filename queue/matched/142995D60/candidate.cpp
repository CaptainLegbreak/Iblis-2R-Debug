// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C7D80;
struct Object_142995D60;
struct Object_142995D60_1;
struct Object_142995D60_2;
struct Object_142995D60_3;
struct Object_142995D60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};
struct Object_142995D60_1
{
    long long _unk0x00[2];
};
struct Object_142995D60_3
{
    long long _unk0x00[2];
};
struct Object_142995D60_2
{
    char _unk0x00[0x1620];
    Object_142995D60_3 a1620[88];
    char _unk0x1BA0[0x8];
    unsigned char n1BA8;                // 0x1BA8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429BF690(void*);   // 0x00000001429BF690
void sub_00000001429C7D80(Object_1429C7D80*, void*);   // 0x00000001429C7D80

// 0x0000000142995D60
void sub_0000000142995D60(int nArg1, void* pArg2)
{
    Object_142995D60_2* pLocal1 = (Object_142995D60_2*)GImGui_00000001434F0E50;
    Object_142995D60 tLocal2;
    sub_00000001429BF690(&tLocal2);
    tLocal2.n00 = nArg1;
    *(Object_142995D60_1*)(&tLocal2.n04) = *(Object_142995D60_1*)(&pLocal1->a1620[nArg1]);
    void* pLocal3 = &pLocal1->n1BA8;
    sub_00000001429C7D80((Object_1429C7D80*)pLocal3, &tLocal2);
    *(Object_142995D60_1*)(&pLocal1->a1620[nArg1]) = *(Object_142995D60_1*)pArg2;
}
