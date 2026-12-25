// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001415D5F90(void*, void*, void*);   // 0x00000001415D5F90
void* sub_00000001415D6EA0(void*);   // 0x00000001415D6EA0
void* sub_00000001415D7070(void*);   // 0x00000001415D7070
void sub_0000000143CC4360(void*);   // 0x0000000143CC4360

// 0x0000000143CBFEA0
void* sub_0000000143CBFEA0(void* pArg1, void* pArg2)
{
    sub_0000000143CC4360(pArg1);
    void* pLocal1 = sub_00000001415D7070(pArg2);
    void* pLocal2 = sub_00000001415D6EA0(pArg2);
    sub_00000001415D5F90(pArg1, pLocal2, pLocal1);
    return pArg1;
}
