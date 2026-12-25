// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
bool sub_00000001403B96E0(char);   // 0x00000001403B96E0
void* sub_00000001403BE1B0(void*, void*, void*);   // 0x00000001403BE1B0
void* sub_00000001403C2FA0(void*, void*, void*);   // 0x00000001403C2FA0

// 0x00000001403C3220
void* sub_00000001403C3220(void* pArg1)
{
    void* pLocal1 = sub_0000000140397710(pArg1);
    void* pLocal2 = sub_0000000140396240(pArg1);
    void* pLocal3 = sub_00000001403BE1B0(pLocal2, pLocal1, (void*)sub_00000001403B96E0);
    void* pLocal4 = sub_0000000140396240(pArg1);
    sub_00000001403C2FA0(pArg1, pLocal4, pLocal3);
    return pArg1;
}
