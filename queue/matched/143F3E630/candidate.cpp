// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140646270;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_143F3E630;
struct Object_143F3E630_1;
struct Object_143F3E630_1
{
    Object_140646270* p00;                  // 0x00
    Object_143F3E630_1* p08;                // 0x08
};
struct Object_143F3E630
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    Object_14169F850* p2B8;                 // 0x2B8
    Object_1415DAAE0* p2C0;                 // 0x2C0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140646270(Object_140646270*);   // 0x0000000140646270
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
void* sub_0000000143FAB160(void*, void*);   // 0x0000000143FAB160

// 0x0000000143F3E630
void sub_0000000143F3E630(Object_143F3E630* pArg1)
{
    if (pArg1->p2C0 && pArg1->p2B8)
    {
        void* pLocal1 = pArg1->p2A8;
        Object_14169F850* pLocal2 = pArg1->p2B8;
        Buffer tLocal3;
        void* pLocal4 = sub_000000014169F850(pLocal2, &tLocal3);
        Object_143F3E630_1 tLocal5;
        tLocal5.p00 = (Object_140646270*)sub_0000000143FAB160(pLocal1, pLocal4);
        Object_143F3E630_1* pLocal6 = &tLocal5;
        tLocal5.p08 = pLocal6;
        FreeBuffer(tLocal3);
        if (pLocal6->p00)
        {
            if (sub_0000000140646270(pLocal6->p00))
            {
                sub_00000001415DAAE0(pArg1->p2C0);
                return;
            }
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2C0);
        }
    }
}
