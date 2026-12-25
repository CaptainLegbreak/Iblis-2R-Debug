// The code of 0x0000000140643940 with other addresses and constants; the names are placeholders.
struct Object_140385D30;
struct Object_140385D30_1;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140385D30(Object_140385D30*, Object_140385D30_1*);   // 0x0000000140385D30
void* sub_00000001403817C0(void*);   // 0x00000001403817C0

// 0x000000014037FAC0
void sub_000000014037FAC0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140335550((void*)48, pArg1);
    void* pLocal2 = sub_00000001403817C0(pArg2);
    sub_0000000140385D30((Object_140385D30*)pLocal1, (Object_140385D30_1*)pLocal2);
}
