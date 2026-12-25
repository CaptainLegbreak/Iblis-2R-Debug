// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145183CB0;
struct Object_145183CB0_1;
struct Stream_1413147B0;
struct Object_145183CB0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_145183CB0
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Stream_1413147B0
{
    Object_145183CB0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001450E7BA0(void*);   // 0x00000001450E7BA0
void sub_0000000145183F50(Stream_1413147B0*, void*, int);   // 0x0000000145183F50
void sub_0000000145184080(void*);   // 0x0000000145184080
void sub_00000001451936D0(void*);   // 0x00000001451936D0
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380

// 0x0000000145183CB0
void sub_0000000145183CB0(Stream_1413147B0* pArg1)
{
    if (sub_0000000145195220(&pArg1->p00->n148))
        sub_00000001450E7BA0(&((Object_145183CB0_1*)sub_0000000145195380(&pArg1->p00->n148))->nC0);
    if (!pArg1->n20)
    {
        Buffer tLocal1;
        void* pLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)"No Content", (unsigned long long)sub_0000000140335370(&pLocal2));
        sub_0000000145183F50(pArg1, &tLocal1, 204);
        FreeBuffer(tLocal1);
    }
    sub_0000000145184080(pArg1);
    sub_00000001451936D0(&pArg1->n08);
}
