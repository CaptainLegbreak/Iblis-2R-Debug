// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14511D670;
struct Object_145200DA0;
struct Object_145200DA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_000000014511D670(Object_14511D670*);   // 0x000000014511D670
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145200DA0
void* sub_0000000145200DA0(Object_145200DA0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, sub_000000014511D670((Object_14511D670*)(&pArg1->n30)));
    if (sub_000000014033E540(&tLocal1, (void*)"ws://", nullptr) != (void*)-1)
        sub_00000001403FEA90(&tLocal1, (void*)":8085");
    sub_000000014144B080(pArg2, &tLocal1, (void*)"/v1/rpc/igr");
    FreeBuffer(tLocal1);
    return pArg2;
}
