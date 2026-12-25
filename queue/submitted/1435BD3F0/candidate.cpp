// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;

void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10

// 0x00000001435BD3F0
void* sub_00000001435BD3F0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return sub_0000000143532A10((Allocator*)pArg1, (long long)pArg2 * 120, 8, (char const*)pArg3, nArg4);
}
