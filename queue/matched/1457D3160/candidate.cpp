// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480

// 0x00000001457D3160
void* sub_00000001457D3160(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_0000000140336510(&tLocal1, sub_000000014033EFC0(pArg2));
    for (char* pLocal2 = (char*)sub_0000000140DD81A0(pArg2); (void*)pLocal2 != (void*)sub_0000000140DD8480(pArg2); ++pLocal2)
    {
        if (*pLocal2 >= 65 && *pLocal2 <= 90 || *pLocal2 >= 97 && *pLocal2 <= 122 || *pLocal2 >= 48 && *pLocal2 <= 57 || *pLocal2 == 46 || *pLocal2 == 95)
            sub_00000001403D8E40(&tLocal1, *pLocal2);
        else
            sub_00000001403FEA90(&tLocal1, (void*)".");
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
