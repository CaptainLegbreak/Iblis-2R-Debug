// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140509560;
struct Object_14050A800;
struct Object_140FC7030;
struct Object_140FC7030_1;
struct Object_140FC7030_2;
struct Object_140FC7030_3;
struct Object_140FC7030
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x10017];
    unsigned char n10020;               // 0x10020
};
struct Object_140FC7030_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140FC7030_2
{
    char _unk0x00[0x6];
    char a06[1];
};
struct Object_140FC7030_3
{
    unsigned char n00;                  // 0x00
};

void* end(void*);   // 0x00000001403977C0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* size(void*);   // 0x000000014039A0F0
void* n503940(void*, long long, void*, void*);   // 0x0000000140503940
void* sub_0000000140509560(Object_140509560*);   // 0x0000000140509560
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000140FF5AA0(void*);   // 0x0000000140FF5AA0
void* sub_0000000140FF7000(void*);   // 0x0000000140FF7000

// 0x0000000140FC7030
void* sub_0000000140FC7030(Object_140FC7030* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = ((Object_140FC7030_1*)sub_0000000140509560((Object_140509560*)pArg3))->n00 >= 103 ? (void*)(&pArg1->n10020) : (void*)(&pArg1->n08);
    void* pLocal2 = pLocal1;
    Object_140FC7030_2* pLocal3 = (Object_140FC7030_2*)size(pLocal2);
    sub_00000001403990B0(pLocal2, &pLocal3->a06[(long long)sub_000000014050A800((Object_14050A800*)pArg3)]);
    unsigned short nLocal4 = (unsigned short)(long long)sub_000000014050A800((Object_14050A800*)pArg3);
    n503940(pLocal2, (long long)end(pLocal2), &nLocal4, &nLocal4 + 1);
    n503940(pLocal2, (long long)end(pLocal2), &nArg2, &nArg2 + 1);
    void* pLocal6 = sub_0000000140FF7000(pArg3);
    void* pLocal7 = sub_0000000140FF5AA0(pArg3);
    void* pLocal8 = end(pLocal2);
    return sub_0000000140941CE0(pLocal2, pLocal8, pLocal7, pLocal6);
}
