// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143565690;
struct Object_143565690
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void* sub_0000000143539490(void*, void*);   // 0x0000000143539490
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143565BD0(void*, void*, int);   // 0x0000000143565BD0

// 0x0000000143565690
bool sub_0000000143565690(Object_143565690* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143539490(&nLocal1, pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    int nLocal3 = sub_0000000143565BD0(pArg1, pArg2, nLocal2);
    return nLocal3 != -1;
}
