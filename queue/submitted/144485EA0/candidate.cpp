// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144485EA0;
struct Object_144485EA0
{
    void* _unk0x00[6];
};


// 0x0000000144485EA0
void sub_0000000144485EA0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 12; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            unsigned int nLocal3 = ((int*)pArg2)[nLocal1];
            ((int*)pArg2)[nLocal1] += ((int*)(&((Object_144485EA0*)pArg1)[nLocal2]))[nLocal1];
            if ((unsigned int)((int*)pArg2)[nLocal1] < nLocal3)
            {
                ((int*)pArg2)[nLocal1] = -1;
            }
        }
    }
}
