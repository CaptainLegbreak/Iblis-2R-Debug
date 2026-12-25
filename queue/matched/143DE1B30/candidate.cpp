// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143DE1B30;
struct Object_143DE1B30
{
    char _unk0x00[0x70];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000143DE2180(void*);   // 0x0000000143DE2180
void* sub_0000000143DE22E0(void*);   // 0x0000000143DE22E0
void sub_0000000143DE3F40(void*, void*, void*);   // 0x0000000143DE3F40
void sub_0000000143DE4100(void*, void*);   // 0x0000000143DE4100
float sub_0000000143DE4450(void*, void*, int);   // 0x0000000143DE4450
void* sub_0000000143DE5210(void*);   // 0x0000000143DE5210
void sub_0000000143DE5550(void*);   // 0x0000000143DE5550

// 0x0000000143DE1B30
void sub_0000000143DE1B30(void* pArg1)
{
    int nLocal1;
    if (sub_00000001429946F0((void*)"Network State Manager", sub_00000001403D4670((Object_1403D4670*)(&nLocal1), 0.0f, 0.0f), 0, 0))
    {
        Object_143DE1B30 tLocal2;
        sub_0000000143DE5210(&tLocal2);
        int nLocal3;
        sub_0000000143DE3F40(pArg1, &tLocal2, &nLocal3);
        sub_000000014295CBA0(3, nullptr, 1);
        sub_0000000143DE4450(pArg1, &tLocal2, nLocal3);
        sub_0000000143DE22E0(pArg1);
        sub_000000014295CC70();
        sub_0000000143DE4100(pArg1, &tLocal2);
        sub_000000014295CC70();
        sub_0000000143DE2180(pArg1);
        sub_0000000143DE5550(&tLocal2);
    }
    sub_00000001429947C0();
}
