// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D38A0;
struct Object_1415D38A0_1;
struct sub_00000001415A6660_Object;
struct Object_1415D38A0_1
{
    void* _unk0x00[3];
};
struct Object_1415D38A0
{
    void* _unk0x00[2];
};
struct sub_00000001415A6660_Object
{
    void* p00;                              // 0x00
    char _unk0x08[0x1C];
    int n24;                                // 0x24
    void* nOffset;                          // 0x28
};

extern char g_0000000145FA581E[];   // 0x0000000145FA581E
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void sub_00000001415A6660(sub_00000001415A6660_Object const*, char*, int);   // 0x00000001415A6660
int sub_00000001415A6D00(void*, void*);   // 0x00000001415A6D00
void sub_00000001415D31A0(void*, void*, int);   // 0x00000001415D31A0
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
bool sub_00000001429595A0(void*, void*, ...);   // 0x00000001429595A0
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996380(float);   // 0x0000000142996380
float sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x00000001415D38A0
void sub_00000001415D38A0(void* pArg1, sub_00000001415A6660_Object* pArg2)
{
    if (pArg2->n24 < 0)
    {
        sub_00000001415D31A0(pArg1, pArg2, -1);
        return;
    }
    bool bLocal1 = pArg2->nOffset != (void*)-1;
    int nLocal2 = sub_00000001415A6D00(pArg2, pArg1);
    sub_000000014294E1E0();
    bool bLocal3 = sub_00000001429595A0(pArg2->p00, (void*)"%s", pArg2->p00);
    sub_0000000142996790(0.0f, -1.0f);
    int nLocal4 = nLocal2;
    void* pLocal5;
    if (bLocal1)
        pLocal5 = (void*)"[%d]+";
    else
        pLocal5 = (void*)"[%d]";
    Object_1415D38A0 tLocal6;
    void* pLocal7 = sub_00000001403D46C0(&tLocal6, 0.75f, 0.75f, 0.75f, 1.0f);
    sub_000000014294E3C0(pLocal7, pLocal5, nLocal4);
    if (bLocal3)
    {
        if (bLocal1)
        {
            sub_000000014294E1E0();
            sub_00000001429968F0(0.0f);
            Object_1415D38A0_1 tLocal8;
            sub_000000014294E3C0(sub_00000001403D46C0(&tLocal8, 0.5f, 0.5f, 1.0f, 1.0f), (void*)"[[Count]]:");
            sub_0000000142996790(0.0f, -1.0f);
            sub_0000000142996380(-1.0f);
            sub_0000000142997410((void*)"[[Count]]");
            if (sub_0000000142953CB0(g_0000000145FA581E, &nLocal2, 1, 100, 0))
            {
                int nLocal9 = 0;
                nLocal2 = *(int*)sub_0000000140352A80(&nLocal2, &nLocal9, &pArg2->n24);
                sub_00000001415A6660((sub_00000001415A6660_Object const*)pArg2, (char*)pArg1, nLocal2);
            }
            sub_00000001429975D0();
            sub_0000000142996440();
            sub_00000001429969A0(0.0f);
        }
        for (int nLocal10 = 0; nLocal10 < nLocal2; ++nLocal10)
        {
            sub_00000001415D31A0(pArg1, pArg2, nLocal10);
        }
        sub_0000000142959A60();
    }
}
