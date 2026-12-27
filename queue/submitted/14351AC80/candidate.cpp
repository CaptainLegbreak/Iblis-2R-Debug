// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IORefcount;
struct Object_14351AC80;
struct Object_14351AC80
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* m_cursor;                         // 0x18
};

extern char g_000000014820DC70[];   // 0x000000014820DC70
void* sub_0000000143518FA0(IORefcount*, void*);   // 0x0000000143518FA0

// 0x000000014351AC80
void* sub_000000014351AC80(Object_14351AC80* pArg1, void* next)
{
    sub_0000000143518FA0((IORefcount*)pArg1, next);
    pArg1->p00 = g_000000014820DC70;
    pArg1->m_cursor = 0;
    return pArg1;
}
