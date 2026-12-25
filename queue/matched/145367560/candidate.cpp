// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145367560;
struct Object_145367560_1;
struct Object_145367560_2;
struct Object_145367560_3;
struct Object_145367560
{
    char n00;                           // 0x00
};
struct Object_145367560_1
{
    void* _unk0x00[2];
};
struct Object_145367560_2
{
    void* _unk0x00[2];
};
struct Object_145367560_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_00000001416F3660(void*, void*, void*, void*);   // 0x00000001416F3660
void* sub_00000001419825E0(void*, void*);   // 0x00000001419825E0
bool sub_0000000145367490(void*, void*);   // 0x0000000145367490
void* sub_0000000145367870(void*, unsigned char, void*);   // 0x0000000145367870

// 0x0000000145367560
bool sub_0000000145367560(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)2;
    if (sub_0000000140C613B0(pArg1) || sub_0000000140C613B0(pArg2))
    {
        return false;
    }
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140397EB0(pArg1);
    unsigned long long nLocal3 = (unsigned long long)sub_0000000140397EB0(pArg2);
    unsigned long long nLocal4 = 0;
    do
    {
        --nLocal2;
        --nLocal3;
        if (((Object_145367560*)sub_00000001419825E0(pArg2, (void*)nLocal3))->n00 == 42)
        {
            return false;
        }
        if (sub_00000001404CC470(((Object_145367560*)sub_00000001419825E0(pArg1, (void*)nLocal2))->n00) != sub_00000001404CC470(((Object_145367560*)sub_00000001419825E0(pArg2, (void*)nLocal3))->n00))
        {
            if (((Object_145367560*)sub_00000001419825E0(pArg1, (void*)nLocal2))->n00 != 42)
            {
                return false;
            }
            if (nLocal4 < 2)
            {
                return false;
            }
            void* pLocal5 = sub_0000000145367870(pArg1, 46, (void*)nLocal2);
            void* pLocal6 = sub_0000000145367870(pArg2, 46, (void*)nLocal3);
            if (pLocal5 != (void*)-1 || pLocal6 != (void*)-1)
            {
                return false;
            }
            Object_145367560_1 tLocal8;
            void* pLocal7 = &tLocal8;
            Object_145367560_2 tLocal10;
            void* pLocal9 = &tLocal10;
            return sub_0000000145367490(sub_00000001416F3660(pArg1, pLocal9, 0, (void*)(nLocal2 + 1)), &((Object_145367560_3*)sub_00000001416F3660(pArg2, pLocal7, 0, (void*)(nLocal3 + 1)))->n00);
        }
        if (((Object_145367560*)sub_00000001419825E0(pArg1, (void*)nLocal2))->n00 == 46)
        {
            ++nLocal4;
        }
    } while (nLocal2 > 0 && nLocal3 > 0);
    return nLocal2 == nLocal3;
}
