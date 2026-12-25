// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010
int sub_00000001434062F0(void*, int);   // 0x00000001434062F0

// 0x00000001433DB9B0
int sub_00000001433DB9B0(void* pArg1)
{
    int nLocal2 = Length(pArg1);
    void* pLocal3 = sub_00000001433DDC60(pArg1);
    int nLocal1 = sub_00000001434062F0(pLocal3, nLocal2);
    if (!nLocal1)
    {
        nLocal1 = 1;
    }
    return nLocal1;
}
