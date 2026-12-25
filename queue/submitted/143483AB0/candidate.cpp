// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483AB0;
struct Object_143483AB0
{
    char _unk0x00[0x880];
    int an880[1];                           // 0x880
};

int sub_00000001434836C0(void*, int, char);   // 0x00000001434836C0
int sub_0000000143483760(void*, int);   // 0x0000000143483760
// iblis: differs this caller does not show the class behind the pointer
char sub_00000001434839A0(void*, int);   // 0x00000001434839A0
void sub_00000001434839F0(void*, int, int);   // 0x00000001434839F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143483AB0
int sub_0000000143483AB0(Object_143483AB0* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = sub_00000001434836C0(pArg1, nArg2, nArg3);
    if (nLocal1 < 0)
        return -1;
    nLocal1 += nArg2 >> 5 & 0x3F;
    int nLocal2 = pArg1->an880[nLocal1];
    if (sub_00000001434839A0(pArg1, nLocal2))
        return nLocal2;
    int nLocal3 = sub_0000000143483760(pArg1, nLocal2);
    if (nLocal3 < 0)
        return -1;
    sub_00000001434839F0(pArg1, nLocal1, nLocal3);
    return nLocal3;
}
