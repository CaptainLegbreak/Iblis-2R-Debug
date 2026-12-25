// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14169F850;
struct Object_143EE5090;
struct Object_143F08A40;
struct Object_143F08A40
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014042C6E0();   // 0x000000014042C6E0
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void* sub_0000000142A48200(void*, void*);   // 0x0000000142A48200
void sub_0000000142A48330(void*);   // 0x0000000142A48330
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
bool sub_0000000143EE5090(Object_143EE5090*);   // 0x0000000143EE5090

// 0x0000000143F08A40
unsigned char sub_0000000143F08A40(Object_143F08A40* pArg1, Object_143EE5090* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14169F850* pLocal2 = (Object_14169F850*)sub_000000014169D6C0(pArg2, sub_000000014033DC20(&pArg1->n98));
    if (pLocal2)
    {
        if (!sub_0000000142A47E70(sub_000000014042CFB0()))
        {
            void* pLocal3 = sub_000000014042C6E0();
            Buffer tLocal4;
            sub_000000014169F850(pLocal2, &tLocal4);
            sub_0000000142A48200(pLocal3, &tLocal4);
            nLocal1 = 1;
            if (sub_0000000143EE5090(pArg2))
                sub_0000000142A48330(pLocal3);
            FreeBuffer(tLocal4);
        }
        void* pLocal5 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal5, pArg2);
        void* pLocal6 = &pArg1->nE8;
        sub_0000000143EE41B0(pLocal6, pArg2);
    }
    return nLocal1;
}
