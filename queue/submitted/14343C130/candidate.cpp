// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14341EAE0;
struct Object_143427990;
struct Object_14343C130;
struct Object_14343C130_1;
struct Object_14343C130_2;
struct Object_14343C130
{
    int n00;                            // 0x00
};
struct Object_14343C130_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14343C130_2
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
unsigned short sub_000000014341EB20(void*, int);   // 0x000000014341EB20
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
int sub_000000014343C450(void*, int, int, void*);   // 0x000000014343C450
int sub_00000001434856F0(void*, Object_14341EAE0*, int*, int, char);   // 0x00000001434856F0

// 0x000000014343C130
int sub_000000014343C130(Object_14343C130_2* pArg1, void* pArg2, Object_14343C130* pArg3, int nArg4, char nArg5)
{
    if (pArg3->n00 == nArg4)
    {
        void* pLocal1 = (char*)pArg1 - 8;
        if ((char)((bool (*)(void*, int))((Object_14343C130_1*)*(long long*)((char*)pArg1 + -8))->p30)(pLocal1, 0xFFFF))
        {
            return nArg5 ? 1 : 2;
        }
        else
        {
            return 0;
        }
    }
    else
    {
        if (sub_00000001433FEE50(pArg1->p38))
        {
            char nLocal2 = pArg3->n00 < nArg4 ? true : false;
            unsigned short nLocal3 = sub_000000014341EB20(pArg2, pArg3->n00);
            int nLocal4 = 0;
            int nLocal5 = 0;
            for (; nLocal5 < sub_00000001433FEE50(pArg1->p38); ++nLocal5)
            {
                void* pLocal6 = pArg1->p38;
                void* pLocal7 = sub_0000000143427990((Object_143427990*)pLocal6, nLocal5);
                unsigned short nLocal8 = sub_00000001433DDA90(pLocal7, nLocal2 ? 0 : Length(pLocal7) - 1);
                if (nLocal2 && nLocal8 > nLocal3)
                {
                    break;
                }
                if (nLocal8 != nLocal3)
                {
                    continue;
                }
                int nLocal9 = sub_000000014343C450(pArg2, pArg3->n00, nArg4, pLocal7);
                if (nArg5)
                {
                    int nLocal10 = nLocal2 ? nArg4 - pArg3->n00 : pArg3->n00 - nArg4;
                    if (nLocal9 == nLocal10)
                    {
                        return 1;
                    }
                }
                if (nLocal9 == Length(pLocal7))
                {
                    if (nLocal9 > nLocal4)
                    {
                        nLocal4 = nLocal9;
                    }
                    if (nLocal2 && nLocal9 < nLocal4)
                    {
                        break;
                    }
                    continue;
                }
            }
            if (nLocal4)
            {
                pArg3->n00 += nLocal2 ? nLocal4 : -nLocal4;
                return 2;
            }
        }
        void* pLocal11 = pArg1;
        return sub_00000001434856F0(pLocal11, (Object_14341EAE0*)pArg2, (int*)pArg3, nArg4, nArg5);
    }
}
