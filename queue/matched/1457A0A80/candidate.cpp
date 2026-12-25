// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* InlineString16(void*);   // 0x0000000140339830
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90

// 0x00000001457A0A80
void* sub_00000001457A0A80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143E30C90(pArg2, pArg3, 0);
    if (pLocal1 != (void*)-1)
    {
        substr(pArg2, pArg1, pLocal1, (void*)0xFFFFFFFFFFFFFFFFULL);
        return pArg1;
    }
    InlineString16(pArg1);
    return pArg1;
}
