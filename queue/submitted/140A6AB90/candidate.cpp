// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0

// 0x0000000140A6AB90
void* sub_0000000140A6AB90(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A6AB50(pArg1);
    while (pLocal1 && sub_0000000140A6ABF0((int*)pLocal1) != nArg2)
    {
        pLocal1 = sub_0000000140A6AB70(pLocal1);
    }
    return pLocal1;
}
