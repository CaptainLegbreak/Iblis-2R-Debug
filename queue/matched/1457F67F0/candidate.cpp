// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140396240(void*);   // 0x0000000140396240
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001457F70E0(void*, void*, void*, void*);   // 0x00000001457F70E0

// 0x00000001457F67F0
void* sub_00000001457F67F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403975D0(pArg2) ? pArg3 : pArg2;
    Buffer tLocal2;
    D2Value1414FAA90Strc(&tLocal2, pLocal1);
    if (sub_00000001403975D0(pArg2))
        Erase(&tLocal2, pArg3);
    else
    {
        Erase(&tLocal2, pArg2);
        unsigned char nLocal3 = 95;
        unsigned char nLocal4 = 32;
        void* pLocal5 = sub_0000000140397710(&tLocal2);
        void* pLocal6 = sub_0000000140396240(&tLocal2);
        sub_00000001457F70E0(pLocal6, pLocal5, &nLocal4, &nLocal3);
        unsigned char nLocal7 = 95;
        unsigned char nLocal8 = 47;
        void* pLocal9 = sub_0000000140397710(&tLocal2);
        void* pLocal10 = sub_0000000140396240(&tLocal2);
        sub_00000001457F70E0(pLocal10, pLocal9, &nLocal8, &nLocal7);
    }
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg1;
}
