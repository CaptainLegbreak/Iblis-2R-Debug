// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_144A51950;
struct Object_144A51950
{
    char _unk0x00[0x2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
int sub_000000014486EE90(void*);   // 0x000000014486EE90
void* sub_0000000144A51850(void*, void*);   // 0x0000000144A51850

// 0x0000000144A51950
void* sub_0000000144A51950(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14038C1A0 tLocal1;
    sub_0000000144A51850(&tLocal1, pArg2);
    Buffer tLocal2;
    D2Value1414FAA90Strc(&tLocal2, pArg3);
    Object_144A51950* pLocal3 = nullptr;
    for (unsigned int nLocal4 = 0; nLocal4 < nArg4; ++nLocal4)
    {
        Buffer tLocal5;
        sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_0000000140583050(sub_000000014039A230(&tLocal1, &tLocal5, pLocal3, (void*)2), (void*)"/"));
        FreeBuffer(tLocal5);
        ++pLocal3;
    }
    sub_000000014038C1A0(&tLocal2, &tLocal1);
    Buffer tLocal6;
    sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_000000014037A820((void*)".", sub_0000000142A16D80(&tLocal6, sub_000000014486EE90(pArg2))));
    FreeBuffer(tLocal6);
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
