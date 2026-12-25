// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0

// 0x00000001406D2F40
bool sub_00000001406D2F40(void* pArg1, void* pArg2)
{
    int nLocal1 = 0xCD8C59F;
    if (sub_00000001406E85C0(sub_00000001406E6670(pArg2)) != 0xCD8C59F)
    {
        return false;
    }
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001406E6670(pArg2);
    if (!sub_00000001406D3180(pLocal3, 0, &nLocal2))
    {
        return false;
    }
    return nLocal2 == 1;
}
