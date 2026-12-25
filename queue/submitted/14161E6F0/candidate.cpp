// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14161E6F0;
struct Object_14161E6F0
{
    char _unk0x00[0x14E4];
    unsigned char n14E4;                    // 0x14E4
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_000000014161E570(void*, int);   // 0x000000014161E570
void* sub_000000014161F620(void*, void*, void*);   // 0x000000014161F620
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760

// 0x000000014161E6F0
void sub_000000014161E6F0(Object_14161E6F0* pArg1)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, sub_00000001408F4AF0(pArg1));
    if (!sub_00000001403975D0(&tLocal1))
    {
        int nLocal2 = 0x7FFFFFFF;
        int nLocal3 = 0x80000000;
        int nLocal4 = sub_0000000143AAF760(sub_000000014033DC20(&tLocal1), nullptr, 10);
        int nLocal5 = *(int*)sub_000000014161F620(&nLocal4, &nLocal3, &nLocal2);
        sub_000000014161E570(pArg1, nLocal5);
    }
    else
        sub_0000000140450F60(&pArg1->n14E4);
    FreeBuffer(tLocal1);
}
