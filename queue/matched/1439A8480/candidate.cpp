// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A67E0;

bool sub_000000014187DEF0(unsigned char);   // 0x000000014187DEF0
void sub_00000001439A5F10(void*, void*);   // 0x00000001439A5F10
void* sub_00000001439A6420(void*);   // 0x00000001439A6420
void sub_00000001439A7BB0(Object_1439A67E0*, Object_1439A67E0*, long long, unsigned char);   // 0x00000001439A7BB0
void sub_00000001439A8D40(void*);   // 0x00000001439A8D40

// 0x00000001439A8480
void sub_00000001439A8480(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001439A5F10(pArg1, pArg2);
    void* pLocal1 = sub_00000001439A6420(pArg1);
    void* pLocal2 = sub_00000001439A6420(pArg2);
    unsigned char nLocal3 = (unsigned char)sub_000000014187DEF0(nArg3);
    sub_00000001439A7BB0((Object_1439A67E0*)pLocal1, (Object_1439A67E0*)pLocal2, (long long)((char*)pLocal2 - (char*)pLocal1) / 24, nLocal3);
    sub_00000001439A8D40(pArg1);
    sub_00000001439A8D40(pArg2);
}
