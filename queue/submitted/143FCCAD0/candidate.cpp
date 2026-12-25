// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCCAD0;
struct Object_143FCCAD0_1;
struct Object_143FCCAD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCCAD0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
unsigned short sub_0000000143FCC320(void*);   // 0x0000000143FCC320
void* sub_0000000143FD16D0(void*);   // 0x0000000143FD16D0
void* sub_0000000143FD16F0(void*);   // 0x0000000143FD16F0
void* sub_0000000143FD3540(void*, void*);   // 0x0000000143FD3540
void* sub_0000000143FD3630(void*, void*);   // 0x0000000143FD3630

// 0x0000000143FCCAD0
unsigned short sub_0000000143FCCAD0(Object_143FCCAD0* pArg1)
{
    unsigned short nLocal1 = 0;
    if (Byte(sub_0000000143F20A80(pArg1)) != Byte(0))
    {
        void* pLocal2 = &pArg1->n48;
        void* pLocal3;
        sub_0000000143FD3540(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000143FD3630(pLocal2, &pLocal4);
        for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FD16F0(&pLocal3))
        {
            Object_143FCCAD0_1* pLocal5 = (Object_143FCCAD0_1*)sub_0000000143FD16D0(&pLocal3);
            void* pLocal6 = &pLocal5->n08;
            nLocal1 += sub_0000000143FCC320(pLocal6);
        }
    }
    return nLocal1;
}
