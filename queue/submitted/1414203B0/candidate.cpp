// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000145EADFE0;   // 0x0000000145EADFE0
int sub_00000001409E9A00(void*);   // 0x00000001409E9A00
int sub_00000001409E9A50(void*);   // 0x00000001409E9A50
void* sub_0000000141420360(int, int);   // 0x0000000141420360

// 0x00000001414203B0
void* sub_00000001414203B0(void* pArg1)
{
    void* pLocal1 = g_0000000145EADFE0;
    if (pArg1)
    {
        int nLocal2 = sub_00000001409E9A50(pArg1);
        int nLocal3 = sub_00000001409E9A00(pArg1);
        void* pLocal4 = sub_0000000141420360(nLocal3, nLocal2);
        pLocal1 = pLocal4;
    }
    return pLocal1;
}
