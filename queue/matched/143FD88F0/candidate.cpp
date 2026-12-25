// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;

void* sub_0000000140FB85B0(void*);   // 0x0000000140FB85B0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143FD70C0(void*, int);   // 0x0000000143FD70C0
void sub_0000000143FD7E00(void*);   // 0x0000000143FD7E00
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143FDCAD0(void*);   // 0x0000000143FDCAD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FD88F0
void sub_0000000143FD88F0(void* pArg1)
{
    D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)sub_0000000140FB85B0((void*)"TutorialTooltip");
    if (pLocal1)
    {
        if (sub_0000000143FDCAD0(pLocal1) == 2)
        {
            sub_0000000143FD70C0(pArg1, 0);
            sub_00000001415B5F80(pLocal1);
        }
        else if (sub_0000000143FDCAD0(pLocal1) == 4)
        {
            sub_0000000143FD70C0(pArg1, 1);
            sub_00000001415B5F80(pLocal1);
        }
    }
    sub_0000000143FD7E00(pArg1);
}
