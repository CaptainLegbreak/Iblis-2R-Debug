// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_145226DA0;
struct Range_1413146C0;
struct Stream_1413147B0;
struct Object_145226DA0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143CC2F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void sub_0000000145184020(Stream_1413147B0*, Range_1413146C0*);   // 0x0000000145184020
void sub_0000000145184080(void*);   // 0x0000000145184080
void* sub_0000000145195360(void*);   // 0x0000000145195360
void* sub_000000014522C860(void*);   // 0x000000014522C860

// 0x0000000145226DA0
void sub_0000000145226DA0(Object_145226DA0* pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30(pArg2))
    {
        if (pArg2->n00 == 11)
        {
            Stream_1413147B0* pLocal1 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            int nLocal2 = pArg2->n04;
            void* pLocal3 = sub_000000014522C860(pArg3);
            sub_0000000145183F50(pLocal1, pLocal3, nLocal2);
        }
        else if (pArg2->n00 == 6 && pArg2->n04 == 8)
        {
            Stream_1413147B0* pLocal4 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            Buffer tLocal5;
            unsigned char nLocal6;
            sub_00000001403353E0(&tLocal5, (void const*)"Rate Limited", (unsigned long long)sub_0000000140335370(&nLocal6));
            sub_0000000145183F50(pLocal4, &tLocal5, 429);
            FreeBuffer(tLocal5);
        }
        else
        {
            Stream_1413147B0* pLocal7 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
            Buffer tLocal8;
            unsigned char nLocal9;
            sub_00000001403353E0(&tLocal8, (void const*)"Internal Server Error", (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_0000000145183F50(pLocal7, &tLocal8, 500);
            FreeBuffer(tLocal8);
        }
        return;
    }
    Stream_1413147B0* pLocal10 = (Stream_1413147B0*)sub_0000000145195360(&pArg1->n00);
    Range_1413146C0* pLocal11 = (Range_1413146C0*)sub_000000014522C860(pArg3);
    sub_0000000145184020(pLocal10, pLocal11);
    sub_0000000145184080(sub_0000000145195360(&pArg1->n00));
}
