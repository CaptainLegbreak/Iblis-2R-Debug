// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B7380;
struct Object_1433B7380_1;
struct Object_1433B7380_2;
struct Object_1433B7380_3;
struct Object_1433B7380_4;
struct Object_1433B7380
{
    void* _unk0x00[32];
};
struct Object_1433B7380_1
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};
struct Object_1433B7380_2
{
    char _unk0x00[0x40];
    Object_1433B7380_1* p40;            // 0x40
};
struct Object_1433B7380_3
{
    long long _unk0x00[98];
};
struct Object_1433B7380_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x00000001433B7380
void sub_00000001433B7380(Object_1433B7380_2* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1433B7380 tLocal1;
    sub_0000000140381040(*(char(*)[0x100])&tLocal1, "shader-%p-%p.nvdbg", (void*)((long long*)pArg2)[0], (void*)((long long*)pArg2)[1]);
    Object_1433B7380_3 tLocal2;
    sub_0000000140940CE0(&tLocal2, pArg1->p40->pC0, &tLocal1);
    void* pLocal3;
    Class_1434F20F0_0(&pLocal3);
    Object_1433B7380_4 tLocal4;
    tLocal4.n00 = sub_0000000143791140(&pLocal3, &tLocal2, 4, 0);
    if (sub_000000014033AD30((int*)(&tLocal4)))
    {
        tLocal4.n08 = sub_0000000143791970(&pLocal3, pArg3, nArg4, (int*)(&tLocal4.n04));
        bcCloseFile(&pLocal3);
    }
    sub_0000000143790650(&pLocal3);
}
