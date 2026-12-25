// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014198BC30(void*);   // 0x000000014198BC30
void* sub_000000014198E550(void*, void*);   // 0x000000014198E550

// 0x000000014198BC70
void* sub_000000014198BC70(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 136;
        pArg3 = (char*)pArg3 - 136;
        sub_000000014198E550(pArg3, sub_000000014198BC30(pArg2));
    }
    return pArg3;
}
