// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AB94B0;
struct Object_142AB94B0_1;
struct Object_142AB94B0
{
    long long _unk0x00[98];
};
struct Object_142AB94B0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};

extern char g_000000014AFC1428[];   // 0x000000014AFC1428
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142AB95B0(void*);   // 0x0000000142AB95B0
void sub_0000000142AC3F80(void*, void*, void*);   // 0x0000000142AC3F80
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
// iblis: differs the object is seen here through a placeholder type of this unit
extern "C" unsigned long long strlen(const char*);

// 0x0000000142AB94B0
void sub_0000000142AB94B0(void* pArg1)
{
    sub_0000000142AB95B0(sub_000000014033DC20(g_000000014AFC1428));
    Object_142AB94B0 tLocal1;
    sub_0000000142AC3F80(&tLocal1, (void*)"MemReport", (void*)".txt");
    void* pLocal2;
    sub_00000001437905E0(&pLocal2);
    Object_142AB94B0_1 tLocal3;
    tLocal3.n00 = sub_0000000143791140(&pLocal2, &tLocal1, 4, 0);
    if (sub_000000014033AD30((int*)(&tLocal3)))
    {
        tLocal3.n08 = bcWriteFile(&pLocal2, pArg1, (int)strlen((const char*)pArg1), &tLocal3.n04);
        sub_0000000143791430(&pLocal2);
    }
    sub_0000000143790650(&pLocal2);
}
