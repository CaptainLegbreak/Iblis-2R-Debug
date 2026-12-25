// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014088A250();   // 0x000000014088A250
void* c_str(void*);   // 0x000000014088A710
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_000000014382E260(void*);   // 0x000000014382E260
void sub_000000014382EA50(void*, unsigned char, void*, void*, void*, void*, void*);   // 0x000000014382EA50

// 0x000000014382D570
void* sub_000000014382D570(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014088C800(pArg2);
    if (pLocal1 == max_size_14088B520(pArg2))
    {
        sub_000000014088A250();
    }
    unsigned char nLocal3;
    unsigned char nLocal2 = nLocal3;
    unsigned char nLocal4 = nLocal2;
    void* pLocal5 = c_str(pArg2);
    void* pLocal6 = sub_000000014382E260(&nArg3);
    sub_000000014382EA50(pArg1, nLocal4, pArg2, pLocal5, pLocal1, pLocal6, (void*)1);
    return pArg1;
}
