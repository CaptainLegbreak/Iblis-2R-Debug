// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC8460;
struct Object_143FC8460
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143FC5540(void*);   // 0x0000000143FC5540
void* sub_0000000143FC7290(void*);   // 0x0000000143FC7290
void sub_0000000143FC7690(void*, void*, void*);   // 0x0000000143FC7690
void sub_0000000143FC82D0(void*);   // 0x0000000143FC82D0

// 0x0000000143FC8460
void sub_0000000143FC8460(Object_143FC8460* pArg1, unsigned long long nArg2)
{
    while (pArg1->n10 < nArg2)
    {
        void* pLocal1 = sub_0000000143FC7290(pArg1);
        void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
        sub_0000000143FC5540(pLocal2);
        sub_0000000143FC7690(pArg1, pLocal1, &pArg1->n00);
    }
    while (pArg1->n10 > nArg2)
    {
        sub_0000000143FC82D0(pArg1);
    }
}
