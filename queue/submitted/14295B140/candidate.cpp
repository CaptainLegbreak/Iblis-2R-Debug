// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295B140;
struct Object_14295B140
{
    long long _unk0x00[8];
};

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014295B140
float sub_000000014295B140(void* pArg1, float fArg2, void* pArg3)
{
    if (pArg3)
    {
        Object_14295B140 tLocal1;
        sub_0000000142A0F8C0((unsigned char*)(&tLocal1), 64, (void*)"%%s: %s", pArg3);
        return sub_000000014294E2D0(&tLocal1, pArg1, (double)fArg2);
    }
    return sub_000000014294E2D0((void*)"%s: %.3f", pArg1, (double)fArg2);
}
