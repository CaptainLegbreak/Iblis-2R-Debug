// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8980;
struct Object_1443C8980
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443C8980
int sub_00000001443C8980(Object_1443C8980* pArg1)
{
    return sub_0000000143AAECE0(pArg1->n00) >> 3 < 8 && sub_0000000143AAECE0(pArg1->n02) >> 3 < 8 ? 1 : 0;
}
