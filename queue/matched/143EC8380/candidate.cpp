// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC8380;
struct VideoDecoder;
struct Object_143EC8380
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x8];
    bool bE8;                               // 0xE8
};
struct VideoDecoder
{
    bool DecodeFrame(void*, void*, void*, void*);   // 0x0000000143F998C0
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_0000000141017B20(void*, void*);   // 0x0000000141017B20
bool sub_0000000143EC7FF0(void*);   // 0x0000000143EC7FF0
void* sub_0000000143EC8070(void*);   // 0x0000000143EC8070
void* sub_0000000143EC80E0(void*);   // 0x0000000143EC80E0

// 0x0000000143EC8380
int sub_0000000143EC8380(Object_143EC8380* pArg1, void* pArg2)
{
    bool bLocal1 = true;
    while (sub_0000000143EC7FF0(pArg1) && bLocal1)
    {
        pArg1->bE8 = !sub_0000000140509210(sub_0000000143EC80E0(pArg1));
        void* pLocal2 = sub_0000000143EC8070(pArg1);
        if (pArg1->bE8)
        {
            void* pLocal3 = sub_0000000143EC80E0(pArg1);
            VideoDecoder* pLocal4 = (VideoDecoder*)(&pArg1->n50);
            void* pLocal5 = sub_000000014039A0F0(pLocal3);
            void* pLocal6 = sub_0000000140396860(pLocal3);
            void* pLocal7 = sub_000000014039A0F0(pLocal2);
            void* pLocal8 = sub_0000000140396860(pLocal2);
            bLocal1 = pLocal4->DecodeFrame(pLocal8, pLocal7, pLocal6, pLocal5);
        }
        else
        {
            VideoDecoder* pLocal9 = (VideoDecoder*)(&pArg1->n50);
            void* pLocal10 = sub_000000014039A0F0(pLocal2);
            void* pLocal11 = sub_0000000140396860(pLocal2);
            bLocal1 = pLocal9->DecodeFrame(pLocal11, pLocal10, nullptr, nullptr);
        }
        void* pLocal12;
        void* pLocal13 = sub_00000001403EF270(&pLocal12);
        void* pLocal14;
        void* pLocal15;
        pArg1->pD8 = sub_0000000140347B20(sub_0000000141017B20(&pLocal14, sub_00000001403EFA10(pLocal13, &pLocal15)));
    }
    return bLocal1 ? 0 : 2;
}
