// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451FC2D0;
struct Object_1451FC2D0
{
    void* p00;                          // 0x00
};

void* sub_00000001451FB240(void*, void*);   // 0x00000001451FB240
void sub_00000001451FBF00(void*);   // 0x00000001451FBF00
void* sub_00000001451FC690(void*);   // 0x00000001451FC690
void sub_00000001451FE850(void*, void*);   // 0x00000001451FE850

// 0x00000001451FC2D0
void* sub_00000001451FC2D0(Object_1451FC2D0* pArg1, void* pArg2)
{
    if (pArg1->p00 != pArg2)
    {
        void* pLocal2;
        void* pLocal1 = sub_00000001451FB240(&pLocal2, pArg2);
        sub_00000001451FE850(pLocal1, pArg1);
        sub_00000001451FBF00(&pLocal2);
    }
    return sub_00000001451FC690(pArg1);
}
