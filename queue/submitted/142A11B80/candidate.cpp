// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001406DD360(void*, void*);   // 0x00000001406DD360
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000141265280(void*);   // 0x0000000141265280
void* sub_0000000142A112E0(void*, void*);   // 0x0000000142A112E0
void* sub_0000000142A12890(void*);   // 0x0000000142A12890
void* sub_0000000142A128A0(void*);   // 0x0000000142A128A0
void* sub_0000000142A12970(void*);   // 0x0000000142A12970
void sub_0000000142A12EB0(void*);   // 0x0000000142A12EB0
void* sub_0000000142A12FE0(void*);   // 0x0000000142A12FE0
extern "C" void _Cnd_do_broadcast_at_thread_exit();

// 0x0000000142A11B80
int sub_0000000142A11B80(void* pArg1)
{
    void* pLocal2;
    sub_0000000142A112E0(&pLocal2, pArg1);
    void* pLocal3 = sub_0000000142A12FE0(&pLocal2);
    void* pLocal4 = sub_0000000142A12970(sub_0000000142A12890(pLocal3));
    void* pLocal5 = sub_0000000141265280(sub_0000000142A128A0(pLocal3));
    sub_00000001406DD360(pLocal5, pLocal4);
    _Cnd_do_broadcast_at_thread_exit();
    int nLocal1 = 0;
    sub_0000000142A12EB0(&pLocal2);
    return nLocal1;
}
