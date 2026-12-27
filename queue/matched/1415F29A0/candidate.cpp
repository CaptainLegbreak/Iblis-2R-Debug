// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* c_str(void*);   // 0x000000014033DC20
void* size(void*);   // 0x000000014033EFC0
void bcDecodeBase64(void*, void*, void*, void*);   // 0x00000001437AD320
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001415F29A0
void sub_00000001415F29A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)1028;
    void* pLocal2 = size(pArg1);
    void* pLocal3 = c_str(pArg1);
    bcDecodeBase64(pArg2, &pLocal1, pLocal3, pLocal2);
}
