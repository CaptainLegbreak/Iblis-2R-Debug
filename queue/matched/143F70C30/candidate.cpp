// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0

// 0x0000000143F70C30
int sub_0000000143F70C30(void* pArg1)
{
    if (ITEMSIsA((UNIT*)pArg1, 51))
    {
        return 1;
    }
    else
    {
        if (sub_0000000140A45FC0(pArg1))
        {
            return 2;
        }
        else
        {
            return 0;
        }
    }
}
