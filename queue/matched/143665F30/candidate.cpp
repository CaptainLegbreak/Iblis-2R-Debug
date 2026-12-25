// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143665F30;
struct Object_143665F30
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

int sub_0000000143671920(void*, void*, int, int, void*);   // 0x0000000143671920
int sub_0000000143671A50(void*, void*);   // 0x0000000143671A50
void* sub_0000000143671E00(void*, void*);   // 0x0000000143671E00

// 0x0000000143665F30
int sub_0000000143665F30(void* pArg1)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    while (!nLocal1 && nLocal2 == 0)
    {
        int nLocal4 = 0;
        nLocal2 = sub_0000000143671920(pArg1, nullptr, 0, 1000, nullptr);
        if (nLocal2 == 0)
            nLocal2 = sub_0000000143671A50(pArg1, &nLocal4);
        if (nLocal2 == 0 && nLocal4 == 0)
        {
            int nLocal5;
            Object_143665F30* pLocal6 = (Object_143665F30*)sub_0000000143671E00(pArg1, &nLocal5);
            if (pLocal6)
            {
                nLocal3 = pLocal6->n10;
                nLocal1 = 1;
            }
        }
    }
    if (nLocal2 != 0)
        nLocal3 = nLocal2 == 3 ? 27 : 43;
    return nLocal3;
}
