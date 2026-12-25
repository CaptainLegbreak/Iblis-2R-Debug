// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143402110;
struct Object_143402110
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

unsigned short sub_0000000143401B80(void*, unsigned int);   // 0x0000000143401B80
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143431150(void*, int, unsigned short);   // 0x0000000143431150
// iblis: differs its result is read at the size this caller uses

// 0x0000000143402110
bool sub_0000000143402110(Object_143402110* pArg1, int nArg2)
{
    return nArg2 >= pArg1->n0C && !sub_0000000143431150(pArg1, nArg2, sub_0000000143401B80(pArg1, nArg2)) ? false : true;
}
