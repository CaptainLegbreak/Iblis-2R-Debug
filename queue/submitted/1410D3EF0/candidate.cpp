// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D3EF0;
struct Object_1410D3EF0_1;
struct Object_1410D3EF0_1
{
    char _unk0x00[0xC0];
};
struct Object_1410D3EF0
{
    char _unk0x00[0xC0];
};

bool sub_00000001410CE050(unsigned char, void*, void*);   // 0x00000001410CE050
void* sub_00000001410E2B90(void*);   // 0x00000001410E2B90
void* sub_00000001411056D0(void*, void*);   // 0x00000001411056D0
void sub_000000014110ACA0(void*);   // 0x000000014110ACA0
void* sub_000000014110CA30(void*, void*);   // 0x000000014110CA30

// 0x00000001410D3EF0
void sub_00000001410D3EF0(Object_1410D3EF0* pArg1, Object_1410D3EF0* pArg2, unsigned char nArg3)
{
    Object_1410D3EF0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1410D3EF0* pLocal2 = pLocal1;
        Object_1410D3EF0_1 tLocal3;
        sub_00000001411056D0(&tLocal3, sub_00000001410E2B90(pLocal1));
        while (pLocal2 != pArg1 && sub_00000001410CE050(nArg3, &tLocal3, (char*)pLocal2 - 192))
        {
            sub_000000014110CA30(pLocal2, sub_00000001410E2B90((char*)pLocal2 - 192));
            --pLocal2;
        }
        sub_000000014110CA30(pLocal2, sub_00000001410E2B90(&tLocal3));
        sub_000000014110ACA0(&tLocal3);
    }
}
