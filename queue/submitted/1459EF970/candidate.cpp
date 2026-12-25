// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void sub_00000001459F4740(void*, int);   // 0x00000001459F4740
int sub_00000001459F6DC0(void*, int, void*);   // 0x00000001459F6DC0

// 0x00000001459EF970
void sub_00000001459EF970(void* pArg1, int nArg2)
{
    int nLocal1;
    sub_00000001459F6DC0(sub_00000001459F00C0(pArg1), nArg2, &nLocal1);
    int nLocal2 = nLocal1;
    void* pLocal3 = sub_00000001459F00C0(pArg1);
    sub_00000001459F4740(pLocal3, nLocal2);
}
