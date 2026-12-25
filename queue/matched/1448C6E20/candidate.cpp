// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1448C6E20;
struct Object_1448C6E20_1;
struct Object_144916F40;
struct Object_1448C6E20_1
{
    void* _unk0x00[6];
};
struct Object_1448C6E20
{
    void* _unk0x00[5];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000144916F40(Object_144916F40*, int, Buffer*, Buffer*);   // 0x0000000144916F40
void* sub_000000014492F840(void*);   // 0x000000014492F840
void* sub_0000000144930830(void*);   // 0x0000000144930830
void* sub_0000000144944FF0(void*);   // 0x0000000144944FF0

// 0x00000001448C6E20
void sub_00000001448C6E20(void* pArg1, int* pArg2, void* pArg3, Object_144916F40* pArg4)
{
    Object_1448C6E20 tLocal1;
    Object_1448C6E20* pLocal2 = &tLocal1;
    Buffer* pLocal3 = (Buffer*)D2Value1414FAA90Strc(pLocal2, sub_0000000144944FF0(sub_0000000144930830(pArg3)));
    Object_1448C6E20_1 tLocal4;
    Object_1448C6E20_1* pLocal5 = &tLocal4;
    Buffer* pLocal6 = (Buffer*)D2Value1414FAA90Strc(pLocal5, sub_000000014492F840(pArg3));
    int nLocal7 = *pArg2;
    sub_0000000144916F40(pArg4, nLocal7, pLocal6, pLocal3);
}
