// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439E29A0(void*, void*);   // 0x00000001439E29A0
void* sub_00000001439E33A0(void*);   // 0x00000001439E33A0
void sub_00000001439E4080(void*);   // 0x00000001439E4080

// 0x00000001439E2410
void* sub_00000001439E2410(void* pArg1, void* pArg2)
{
    sub_00000001439E4080(pArg1);
    sub_00000001439E29A0(pArg1, sub_00000001439E33A0(&pArg2));
    return pArg1;
}
