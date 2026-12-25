// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1D650;
struct Object_143D1D650_1;
struct Object_143D1D650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;                   // 0x1E188
};
struct Object_143D1D650
{
    void* _unk0x00[6];
};

void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
bool sub_0000000143D251C0(void*, void*, void*, unsigned char, void*);   // 0x0000000143D251C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D29680(void*, void*);   // 0x0000000143D29680
void* sub_0000000143D3E990(void*, void*, int, unsigned char);   // 0x0000000143D3E990
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310

// 0x0000000143D1D650
void sub_0000000143D1D650(Object_143D1D650_1* pArg1, void* pArg2)
{
    Object_143D1D650 tLocal1;
    sub_0000000143D3E990(&tLocal1, &pArg1->n00, 1, 0);
    void* pLocal2;
    if (sub_0000000143D251C0(pArg1, pArg2, &pLocal2, 0, &tLocal1))
    {
        void* pLocal3 = &pArg1->n1E188;
        sub_0000000143D29680(pArg1, sub_0000000143D42310(pLocal3, pLocal2));
    }
    sub_0000000143C7C260(&tLocal1);
}
