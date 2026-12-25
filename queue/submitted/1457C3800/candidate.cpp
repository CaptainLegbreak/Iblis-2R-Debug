// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143673880_3;
struct Object_1457C3F20_1;
struct Object_1457C3800;
struct Object_1457C3800_1;
struct Object_1457C3800
{
    long long _unk0x00[5];
};
struct Object_1457C3800_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143671A50(Object_143673880_3*, int*);   // 0x0000000143671A50
void sub_00000001457C3410(void*, int, void*);   // 0x00000001457C3410
void sub_00000001457C3F20(Object_1457C3F20_1*);   // 0x00000001457C3F20

// 0x00000001457C3800
void sub_00000001457C3800(Object_1457C3800_1* pArg1)
{
    int nLocal1 = 0;
    unsigned char nLocal3;
    Object_1457C3800 tLocal2;
    sub_00000001403353E0(&tLocal2, (void const*)"ProcessHandles", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001457C3410(pArg1, sub_0000000143671A50((Object_143673880_3*)pArg1->p08, &nLocal1), &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_00000001457C3F20((Object_1457C3F20_1*)pArg1);
}
