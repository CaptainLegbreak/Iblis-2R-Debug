// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810
void* sub_0000000144F0F890(void*);   // 0x0000000144F0F890
void sub_0000000144F10260(void*, int);   // 0x0000000144F10260

// 0x0000000144F10280
void sub_0000000144F10280(void* pArg1)
{
    if (sub_0000000144F0F890(pArg1) > (void*)0)
    {
        switch (sub_0000000144F0F810(pArg1))
        {
        case 0:
        case 1:
        case 2:
            sub_0000000144F10260(pArg1, 3);
            break;
        default:
            sub_0000000144F10260(pArg1, 2);
        }
        return;
    }
    sub_0000000144F10260(pArg1, 0);
}
