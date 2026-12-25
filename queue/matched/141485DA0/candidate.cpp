// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014148BBF0(void*, void*, void*, void*);   // 0x000000014148BBF0
void* sub_0000000141493010(void*);   // 0x0000000141493010
void* sub_0000000141493630(void*);   // 0x0000000141493630

// 0x0000000141485DA0
void sub_0000000141485DA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141493630(pArg2);
    void* pLocal2 = sub_0000000141493010(pArg2);
    void* pLocal3 = sub_0000000141493630(pArg1);
    void* pLocal4 = sub_0000000141493010(pArg1);
    sub_000000014148BBF0(pLocal4, pLocal3, pLocal2, pLocal1);
}
