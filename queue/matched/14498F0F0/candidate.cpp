// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90
void sub_00000001449FE770(void*, void*);   // 0x00000001449FE770
void sub_00000001449FE8F0(void*, void*);   // 0x00000001449FE8F0
void sub_00000001449FEEB0(void*, void*);   // 0x00000001449FEEB0

// 0x000000014498F0F0
bool sub_000000014498F0F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140397DD0(pArg3, 64, 0) != (void*)-1)
    {
        sub_00000001449FE8F0(pArg2, pArg3);
    }
    else
    {
        if (sub_0000000140397DD0(pArg3, 35, 0) != (void*)-1)
        {
            sub_00000001449FE770(pArg2, pArg3);
        }
        else
        {
            if (sub_0000000143E30C90(pArg3, (void*)"0123456789-+() ", 0) == (void*)-1)
            {
                sub_00000001449FEEB0(pArg2, pArg3);
            }
            else
            {
                return false;
            }
        }
    }
    return true;
}
