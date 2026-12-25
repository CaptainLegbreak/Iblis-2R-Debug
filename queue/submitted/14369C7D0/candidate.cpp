// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
extern "C" void* __acrt_iob_func(unsigned int);
void fputc(int, void*);   // 0x0000000143B015E0

// 0x000000014369C7D0
int sub_000000014369C7D0(void* pArg1, void* pArg2)
{
    return sub_000000014369DA40(__acrt_iob_func(1), (void*)fputc, pArg1, pArg2);
}
