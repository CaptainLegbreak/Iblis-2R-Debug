// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;

void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409E8F50
void sub_00000001409E8F50(D2DynamicPathStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
        return;
    int nLocal1 = sub_00000001409E9060(pArg1);
    int nLocal2 = sub_00000001409E9090((D2DynamicPathStrc*)pArg1);
    int nLocal3 = nArg4 - nArg2;
    int nLocal4 = nArg5 - nArg3;
    int nLocal5 = nLocal1 + nLocal3;
    int nLocal6 = nLocal2 + nLocal4;
    sub_00000001409E8EF0(pArg1, nLocal5, nLocal6);
}
