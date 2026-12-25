// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9FFE0;
struct Object_140B9FFE0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140B9F120(void*, void*);   // 0x0000000140B9F120
void* sub_0000000140BA05F0(void*);   // 0x0000000140BA05F0
void sub_0000000140BA2CC0(void*, void*);   // 0x0000000140BA2CC0
void* sub_0000000140BA3FB0(void*);   // 0x0000000140BA3FB0
void sub_0000000140BA4200(void*);   // 0x0000000140BA4200

// 0x0000000140B9FFE0
void* sub_0000000140B9FFE0(void* pArg1, void* pArg2, Object_140B9FFE0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F120(&pArg1, &pArg2); pArg3 = (Object_140B9FFE0*)(&pArg3->n20), sub_0000000140BA4200(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)32, sub_0000000140BA05F0(pArg3));
        void* pLocal2 = sub_0000000140BA3FB0(&pArg1);
        sub_0000000140BA2CC0(pLocal1, pLocal2);
    }
    return pArg3;
}
