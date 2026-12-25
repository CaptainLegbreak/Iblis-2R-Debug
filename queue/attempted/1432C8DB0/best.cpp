// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001432E2C80(void*);   // 0x00000001432E2C80
void sub_00000001432FA630(void*);   // 0x00000001432FA630
void sub_0000000143365D20(void*);   // 0x0000000143365D20

// 0x00000001432C8DB0
void sub_00000001432C8DB0(unsigned char nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
    default:
        sub_00000001432E2C80(pArg2);
        return;
    case 2:
        sub_00000001432FA630(pArg2);
        return;
    case 3:
        sub_0000000143365D20(pArg2);
    }
}
