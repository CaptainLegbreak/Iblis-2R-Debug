// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403AEF60(void*, void*);   // 0x00000001403AEF60
void sub_00000001403B0E20(void*);   // 0x00000001403B0E20
void sub_00000001403B1330(void*);   // 0x00000001403B1330

// 0x00000001403ADEF0
void sub_00000001403ADEF0(void* pArg1, void* pArg2)
{
    if (pArg2 == pArg1)
    {
        sub_00000001403B1330(pArg1);
        return;
    }
    sub_00000001403B0E20(pArg1);
    sub_00000001403AEF60(pArg1, pArg2);
}
