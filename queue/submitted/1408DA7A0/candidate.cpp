// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408DB240;
struct Object_1408DB440;
struct Owner_00000001413418C0;
struct Object_1408DA7A0;
struct Object_1408DA7A0
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
    void* p200;                         // 0x200
    float f208;                         // 0x208
};

extern unsigned char g_0000000149E90474;   // 0x0000000149E90474
void sub_00000001408DB240(Object_1408DB240*);   // 0x00000001408DB240
void sub_00000001408DB440(Object_1408DB440*, float);   // 0x00000001408DB440
void sub_00000001416150B0(Owner_00000001413418C0*);   // 0x00000001416150B0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001408DA7A0
void sub_00000001408DA7A0(Object_1408DA7A0* pArg1)
{
    if (!g_0000000149E90474)
    {
        long long nNow = TIME_GetNanoseconds();
        int nLocal1 = (int)(pArg1->f208 * (float)(unsigned long long)(nNow - (long long)pArg1->p200) / 1e+09f);
        float fLocal2 = (float)nLocal1 / (float)(pArg1->n1FC - pArg1->n1F8);
        sub_00000001408DB440((Object_1408DB440*)pArg1, fLocal2);
        if (fLocal2 >= 1.0f)
        {
            sub_00000001408DB240((Object_1408DB240*)pArg1);
        }
    }
    sub_00000001416150B0((Owner_00000001413418C0*)pArg1);
}
