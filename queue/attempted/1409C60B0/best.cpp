// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409BCE30;
struct Object_1409C2CB0;
struct Object_1409C2CB0_1;
struct Object_1409C4050;
struct Object_1409C60B0;
struct Object_1409C60B0_1;
struct Object_1409C60B0
{
    long long _unk0x00[26];
};
struct Object_1409C60B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001409BCE30(Object_1409BCE30*, void*, void*, int, unsigned char);   // 0x00000001409BCE30
void* sub_00000001409C2CB0(Object_1409C2CB0*, Object_1409C2CB0_1*, void*, void*);   // 0x00000001409C2CB0
void sub_00000001409C4050(Object_1409C4050*);   // 0x00000001409C4050
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001409C60B0
void sub_00000001409C60B0(Object_1409C60B0_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000141974FF0();
    Object_1409C60B0 tLocal3;
    void* pLocal2 = sub_00000001409C2CB0((Object_1409C2CB0*)(&tLocal3), (Object_1409C2CB0_1*)(&pArg1->nB8), &pArg1->n00, pArg2);
    void* pLocal4;
    sub_00000001409BCE30((Object_1409BCE30*)pLocal1, &pLocal4, pLocal2, 0, 1);
    sub_0000000140356950(&pLocal4);
    sub_00000001409C4050((Object_1409C4050*)(&tLocal3));
}
