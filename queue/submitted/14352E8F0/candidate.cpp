// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;
struct Object_14352E8F0;
struct Object_14352E8F0
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000143530620(void*, void*);   // 0x0000000143530620
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10

// 0x000000014352E8F0
int sub_000000014352E8F0(void* pArg1, void* pArg2, int nArg3, Object_14352E8F0* pArg4)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)pArg1, 40, 8, (char const*)pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    return sub_0000000143530620(pLocal2, pArg4->p00);
}
