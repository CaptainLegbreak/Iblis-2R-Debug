// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
void fputc(int, void*);   // 0x0000000143B015E0

// 0x000000014369C810
int sub_000000014369C810(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014369DA40(pArg1, (void*)fputc, pArg2, pArg3);
}
