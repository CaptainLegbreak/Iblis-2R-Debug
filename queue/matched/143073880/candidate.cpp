// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142B14DB0;
struct Object_143073880;
struct Object_143073880
{
    void* _unk0x00[4];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_142B14DB0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140560D70(void*);   // 0x0000000140560D70
void* sub_0000000142B14DB0(Object_142B14DB0*);   // 0x0000000142B14DB0
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143080BE0(void*, void*, void*);   // 0x0000000143080BE0
void* sub_000000014308FC70(void*);   // 0x000000014308FC70
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0

// 0x0000000143073880
void sub_0000000143073880(void** pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014308FC70(sub_0000000142B14DB0((Object_142B14DB0*)GetInstance()));
    sub_0000000140560D70(pLocal1);
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        void* pLocal5 = pArg1[nLocal2];
        Buffer tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
        int nLocal7 = sub_000000014376F4A0(&tLocal6, nullptr, 10);
        Object_143073880 tLocal8;
        sub_0000000143080BE0(pLocal1, &tLocal8, &nLocal7);
        FreeBuffer(tLocal6);
    }
}
