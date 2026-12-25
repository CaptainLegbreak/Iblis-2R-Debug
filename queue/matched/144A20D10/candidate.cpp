// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0

// 0x0000000144A20D10
void* sub_0000000144A20D10(void* pArg1, unsigned int nArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (nArg2 <= 127)
    {
        sub_0000000140480EA0(&tLocal1, (void*)1);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, nullptr) = (unsigned char)nArg2;
    }
    else if (nArg2 <= 0x7FF)
    {
        sub_0000000140480EA0(&tLocal1, (void*)2);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)1) = (unsigned char)(nArg2 & 0x3F | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, nullptr) = (unsigned char)(nArg2 >> 6 & 0x1F | 0xC0);
    }
    else if (nArg2 <= 0xFFFF)
    {
        sub_0000000140480EA0(&tLocal1, (void*)3);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)2) = (unsigned char)(nArg2 & 0x3F | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)1) = (unsigned char)((signed char)(unsigned char)(nArg2 >> 6 & 0x3F) | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, nullptr) = (unsigned char)((signed char)(unsigned char)(nArg2 >> 12 & 0xF) | 0xE0);
    }
    else if (nArg2 <= 0x10FFFF)
    {
        sub_0000000140480EA0(&tLocal1, (void*)4);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)3) = (unsigned char)(nArg2 & 0x3F | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)2) = (unsigned char)(nArg2 >> 6 & 0x3F | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, (void*)1) = (unsigned char)(nArg2 >> 12 & 0x3F | 0x80);
        *(unsigned char*)sub_000000014033AC50(&tLocal1, nullptr) = (unsigned char)(nArg2 >> 18 & 7 | 0xF0);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
