// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000144891350
void* sub_0000000144891350(void* pArg1, void* pArg2)
{
    sub_0000000140336510(pArg2, (void*)5);
    Erase(pArg2, pArg1);
    if (sub_000000014033EFC0(pArg2) >= (void*)4)
    {
        return sub_000000014033E7C0(pArg2, (void*)2, (void*)"-");
    }
}
