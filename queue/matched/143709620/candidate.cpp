// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x0000000143709620
bool sub_0000000143709620(unsigned char nArg1)
{
    void* pLocal1 = sub_00000001437095E0();
    int nLocal2 = sub_00000001437090E0(pLocal1, (char)nArg1);
    return nLocal2 == 3 || nLocal2 == 2;
}
