// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1403C39E0;
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
void* sub_00000001457E1310(void*, Object_14038C1A0*, unsigned char);   // 0x00000001457E1310
bool sub_00000001457E2DA0(void*);   // 0x00000001457E2DA0

// 0x00000001457E24F0
void* sub_00000001457E24F0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14038C1A0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    if (!sub_00000001457E2DA0(&tLocal1))
    {
        Buffer tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001457E1310(&tLocal2, &tLocal1, nArg4));
        FreeBuffer(tLocal2);
    }
    void* pLocal3;
    if (*(char*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal1), &pLocal3)) != 92)
        sub_00000001403D8E40(&tLocal1, 92);
    Buffer tLocal4;
    sub_0000000140695990(&tLocal4, &tLocal1, pArg3);
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
