// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B6F50;
struct Object_1433B6F50_1;
struct Object_1433B6F50_2;
struct Object_1433B6F50
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
    int nB8;                            // 0xB8
};
struct Object_1433B6F50_1
{
    char _unk0x00[0x40];
    Object_1433B6F50* p40;              // 0x40
};
struct Object_1433B6F50_2
{
    long long _unk0x00[4];
};

int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0

// 0x00000001433B6F50
void sub_00000001433B6F50(Object_1433B6F50_1* pArg1, void* pArg2)
{
    ((void (*)(int, void*))pArg2)(1, pArg1->p40->pB0);
    Object_1433B6F50_2 tLocal1;
    sub_00000001403440A0(&tLocal1, (void*)"%u", pArg1->p40->nB8);
    ((void (*)(int, void*))pArg2)(2, &tLocal1);
}
