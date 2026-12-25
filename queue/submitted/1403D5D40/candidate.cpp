// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5D40;
struct Object_1403D5D40
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

void* sub_00000001403D45D0(void*, void*, int);   // 0x00000001403D45D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403D5D40
void* sub_00000001403D5D40(Object_1403D5D40* pArg1, void* pArg2, long long* pArg3)
{
    sub_00000001403D45D0(pArg2, (void*)(pArg1->n00 - *pArg3), pArg1->n08);
    return pArg2;
}
