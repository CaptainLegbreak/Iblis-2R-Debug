// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Array_1409EF5D0;
struct Message_140BB67C0;
struct Object_144AA2270;
struct Object_144AA2270
{
    char _unk0x00[0x28];
};

extern int g_00000001490A72F4;   // 0x00000001490A72F4
bool sub_0000000144AA0440(void*);   // 0x0000000144AA0440
bool sub_0000000144AA1D90(void*, void*, void*);   // 0x0000000144AA1D90
void sub_0000000144AA2FD0(int, void*);   // 0x0000000144AA2FD0
float sub_0000000144AA33B0(void*);   // 0x0000000144AA33B0
bool sub_0000000144AA3430(void*, void*);   // 0x0000000144AA3430
void* sub_0000000144AA3480(void*);   // 0x0000000144AA3480
void* sub_0000000144AA34A0(void*);   // 0x0000000144AA34A0
Message_140BB67C0* sub_0000000144AA3630(Array_1409EF5D0*);   // 0x0000000144AA3630
void sub_0000000144AA3650(void*);   // 0x0000000144AA3650
void* sub_0000000144AA42F0(void*, int);   // 0x0000000144AA42F0
void* sub_0000000144AA4350(void*, void*);   // 0x0000000144AA4350
void* sub_0000000144AA43A0(void*, void*);   // 0x0000000144AA43A0
void* sub_0000000144AA4B60(void*);   // 0x0000000144AA4B60
void* sub_0000000144B09FC0(void*, void*);   // 0x0000000144B09FC0
void sub_0000000144BBCB60(void*, void*);   // 0x0000000144BBCB60

// 0x0000000144AA2270
void sub_0000000144AA2270(void* pArg1, Array_1409EF5D0* pArg2, Array_1409EF5D0* pArg3)
{
    if (pArg3)
        sub_0000000144AA3650(pArg3);
    void* pLocal1 = pArg1;
    void* pLocal2;
    sub_0000000144AA4350(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000144AA43A0(pLocal1, &pLocal3);
    for (; sub_0000000144AA3430(&pLocal2, &pLocal3); sub_0000000144AA34A0(&pLocal2))
    {
        void* pLocal4 = sub_0000000144AA3480(&pLocal2);
        int nLocal5 = g_00000001490A72F4;
        Object_144AA2270 tLocal6;
        bool bLocal7 = sub_0000000144AA1D90(pArg2, sub_0000000144B09FC0(&tLocal6, pLocal4), &nLocal5);
        sub_0000000144AA33B0(&tLocal6);
        if (bLocal7)
        {
            if (pArg3)
            {
                Message_140BB67C0* pLocal8 = sub_0000000144AA3630(pArg3);
                sub_0000000144BBCB60(pLocal8, pLocal4);
            }
            if (sub_0000000144AA0440(sub_0000000144AA4B60(pLocal4)))
                sub_0000000144AA2FD0(nLocal5, pArg2);
            else
            {
                void* pLocal9 = sub_0000000144AA42F0(pArg2, nLocal5);
                sub_0000000144BBCB60(pLocal9, pLocal4);
            }
        }
        else if (!sub_0000000144AA0440(sub_0000000144AA4B60(pLocal4)))
        {
            Message_140BB67C0* pLocal10 = sub_0000000144AA3630(pArg2);
            sub_0000000144BBCB60(pLocal10, pLocal4);
        }
    }
}
