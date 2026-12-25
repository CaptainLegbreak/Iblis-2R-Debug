// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEC1E0;
struct Object_143FEC1E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x103];
    unsigned char n104;                     // 0x104
};

int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590

// 0x0000000143FEC1E0
int sub_0000000143FEC1E0(void* pArg1, Object_143FEC1E0* pArg2)
{
    void* pLocal1 = (void*)"data/hd/local/video/";
    void* pLocal2 = (void*)"data/hd/global/video/";
    void* pLocal3 = (void*)".webm";
    void* pLocal4 = (void*)".flac";
    sub_0000000140488590(&pArg2->n00, (void*)"%s%s%s", pLocal2, pArg1, pLocal3);
    return sub_0000000140488590(&pArg2->n104, (void*)"%s%s%s", pLocal1, pArg1, pLocal4);
}
