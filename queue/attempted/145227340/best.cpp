// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Range_1413146C0;
struct Stream_1413147B0;
struct Range_1413146C0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145184020(Stream_1413147B0*, Range_1413146C0*);   // 0x0000000145184020
void* sub_0000000145195360(void*);   // 0x0000000145195360

// 0x0000000145227340
void sub_0000000145227340(void* pArg1, void* pArg2, void* pArg3)
{
    Stream_1413147B0* pLocal1 = (Stream_1413147B0*)sub_0000000145195360(pArg3);
    Range_1413146C0 tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Ok", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000145184020(pLocal1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
