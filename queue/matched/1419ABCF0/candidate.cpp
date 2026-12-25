// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419ABCF0;
struct Object_1419ABCF0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001419ABA20(void*, void*, void*, void*, void*);   // 0x00000001419ABA20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419ABB10(void*, void*, void*, void*, unsigned char);   // 0x00000001419ABB10
void* sub_00000001419ABC00(void*, void*, void*, void*, void*);   // 0x00000001419ABC00
void* sub_00000001419B2330(void*, void*);   // 0x00000001419B2330
void* sub_00000001419B2390(void*, void*);   // 0x00000001419B2390
int sub_00000001419B6590(int, int);   // 0x00000001419B6590

// 0x00000001419ABCF0
void* sub_00000001419ABCF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = pArg2;
    if (sub_00000001419B6590(nArg6, 256))
    {
        void* pLocal2;
        pLocal1 = sub_00000001419ABC00(pArg1, pArg2, pArg3, pArg4, *(void**)sub_00000001419B2390(&pLocal2, pArg5));
    }
    else if (sub_00000001419B6590(nArg6, 0x800))
    {
        void* pLocal3;
        pLocal1 = sub_00000001419ABA20(pArg1, pArg2, pArg3, pArg4, *(void**)sub_00000001419B2330(&pLocal3, pArg5));
    }
    else
    {
        Object_1419ABCF0 tLocal4 = {};
        pLocal1 = sub_00000001419ABB10(pArg1, pArg2, pArg3, pArg4, tLocal4.n00);
    }
    return pLocal1;
}
