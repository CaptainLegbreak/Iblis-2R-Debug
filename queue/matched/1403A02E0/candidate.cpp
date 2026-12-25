// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A9200(void*);   // 0x00000001403A9200
void sub_00000001409F7CE0(void*);   // 0x00000001409F7CE0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001403A02E0
void sub_00000001403A02E0(void* pArg1)
{
    sub_00000001409F7CE0(pArg1);
    void* pLocal1 = sub_00000001403A9200(sub_0000000140A2E750());
    void* pLocal2 = pArg1;
    sub_00000001403A8B00(pLocal1, &pLocal2);
}
