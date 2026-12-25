// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140379D30(void*, void*, void*);   // 0x0000000140379D30
void* sub_0000000140385520(void*, void*);   // 0x0000000140385520
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001403981F0
void* sub_00000001403981F0(void* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2;
    sub_0000000140385520(pArg1, sub_0000000140379D30(&pLocal2, &pLocal1, 0));
    return pArg1;
}
