// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC1640;
struct Object_140BC45E0;
struct Object_140BC45E0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140BC0CF0(void*);   // 0x0000000140BC0CF0
void* sub_0000000140BC1640(Object_140BC1640*, void*);   // 0x0000000140BC1640
void* sub_0000000140BC3700(void*);   // 0x0000000140BC3700
void sub_0000000140BC3DE0(void*, void*, void*);   // 0x0000000140BC3DE0

// 0x0000000140BC45E0
void sub_0000000140BC45E0(Object_140BC45E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC3700(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    void* pLocal3 = sub_0000000140BC0CF0(pArg2);
    sub_0000000140BC1640((Object_140BC1640*)pLocal2, pLocal3);
    sub_0000000140BC3DE0(pArg1, pLocal1, &pArg1->n00);
}
