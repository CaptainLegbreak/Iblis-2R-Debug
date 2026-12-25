// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014352CC30(void*, void*);   // 0x000000014352CC30
void sub_00000001435302C0(void*, void*, void*);   // 0x00000001435302C0

// 0x000000014352FC30
void* sub_000000014352FC30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014352CC30(pArg2, pArg3);
    sub_00000001435302C0(pArg1, pArg3, pLocal1);
    return pArg1;
}
