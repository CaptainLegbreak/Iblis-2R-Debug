// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403CE030(void*, void*);   // 0x00000001403CE030
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001403CE600
void* sub_00000001403CE600(void* pArg1, char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    return memset(sub_00000001403CE030(pLocal1, pArg3), (int)(nArg2), (unsigned long long)pArg3);
}
