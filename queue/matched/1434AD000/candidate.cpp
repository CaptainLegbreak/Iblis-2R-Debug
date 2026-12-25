// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1434AD000;
struct Object_1434AD000
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                  // 0xD0
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void sub_00000001433D9110(void*);   // 0x00000001433D9110
int Length(void*);   // 0x00000001433DE010
void sub_000000014347AA30(void*, int, int);   // 0x000000014347AA30
int sub_00000001434AD510(void*, unsigned short);   // 0x00000001434AD510

// 0x00000001434AD000
bool sub_00000001434AD000(Object_1434AD000* pArg1)
{
    if (!(char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->nD0)))
    {
        void* pLocal1 = &pArg1->nD0;
        int nLocal2 = sub_00000001434AD510(pLocal1, 95);
        if (nLocal2 != -1)
        {
            void* pLocal3 = &pArg1->nD0;
            sub_000000014347AA30(pLocal3, nLocal2, 0x7FFFFFFF);
            return true;
        }
        if (!(char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->n90)))
        {
            sub_00000001433D8D80(&pArg1->nD0, &pArg1->n90);
            sub_00000001433D9110(&pArg1->n90);
            return true;
        }
        if (Length(&pArg1->nD0) > 0)
        {
            void* pLocal4 = &pArg1->nD0;
            sub_000000014347AA30(pLocal4, 0, 0x7FFFFFFF);
            return true;
        }
        sub_00000001433D9110(&pArg1->nD0);
    }
    return false;
}
