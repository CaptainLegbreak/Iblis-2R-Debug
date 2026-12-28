// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143622A50;
struct Object_143622FC0;
struct Object_143622C40;
struct Object_143622C40_1;
struct Object_143622C40_2;
struct Object_143622C40_3;
struct Object_143622C40_4;
struct Object_143622C40_5;
struct Object_143622C40
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    int n38;                            // 0x38
};
struct Object_143622C40_1
{
    char _unk0x00[0x20];
    Object_143622C40_3* p20;            // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x2C];
    Object_143622C40* p58;              // 0x58
};
struct Object_143622C40_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
};
struct Object_143622C40_3
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_143622C40_4
{
    long long _unk0x00[2];
};
struct Object_143622C40_5
{
    long long _unk0x00[4];
};

void sub_00000001435FB360(void*);   // 0x00000001435FB360
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143622A50(Object_143622FC0*, void*, Object_143622A50*);   // 0x0000000143622A50
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AC980(void*);   // 0x00000001437AC980
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143622C40
int sub_0000000143622C40(Object_143622C40_1* pArg1)
{
    Object_143622C40_2 tLocal1;
    sub_00000001435FB360(&tLocal1.n20);
    tLocal1.p08 = &pArg1->p20->n1E;
    tLocal1.n10 = pArg1->n28;
    *(Object_143622C40_4*)(&tLocal1.n30) = *(Object_143622C40_4*)(&tLocal1.p08);
    Object_143622C40_5 tLocal2;
    bcCreateSyncEvent(&tLocal2, 1, 0);
    sub_0000000143622A50((Object_143622FC0*)pArg1, &tLocal1.n20, (Object_143622A50*)(&tLocal1));
    sub_00000001437ACA90(&pArg1->p58->n30);
    sub_00000001437AC980(&pArg1->p58->n30);
    return pArg1->p58->n38;
}
