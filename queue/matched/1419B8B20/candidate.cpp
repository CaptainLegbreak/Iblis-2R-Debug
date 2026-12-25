// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4070;
struct Object_1419B8B20;
struct Object_1419B8B20_1;
struct Object_1419B8B20_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1419B8B20
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_00000001419AD6B0(void*, int);   // 0x00000001419AD6B0
void* sub_00000001419B4070(Object_1419B4070*);   // 0x00000001419B4070
bool sub_00000001419C4AB0(void*, char, unsigned short);   // 0x00000001419C4AB0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B8B20
void sub_00000001419B8B20(Object_1419B8B20* pArg1, Object_1419B8B20_1* pArg2, unsigned short nArg3, unsigned char nArg4)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        void* pLocal2;
        unsigned char nLocal3;
        if ((nLocal3 = (pLocal2 = pArg1->p18, sub_00000001419C4AB0(pLocal2, (char)nLocal1, nArg3))) != nArg4)
        {
            if (!pArg2->p28)
            {
                Object_1419B4070* pLocal4 = (Object_1419B4070*)operator new(32);
                pArg2->p28 = pLocal4 ? sub_00000001419B4070(pLocal4) : nullptr;
            }
            void* pLocal5 = pArg2->p28;
            sub_00000001419AD6B0(pLocal5, nLocal1);
        }
    }
}
