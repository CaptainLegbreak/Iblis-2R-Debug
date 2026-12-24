struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140451200();   // 0x0000000140451200
Setting_0000000140093760* sub_00000001404512F0();   // 0x00000001404512F0
Setting_0000000140093760* sub_00000001404513C0();   // 0x00000001404513C0
struct AutoMapCentersSetting_140097F30;
AutoMapCentersSetting_140097F30* sub_00000001404514C0();   // 0x00000001404514C0
struct AutoMapCentersSetting_140098060;
AutoMapCentersSetting_140098060* sub_0000000140451580();   // 0x0000000140451580
struct AutoMapCentersSetting_140098190;
AutoMapCentersSetting_140098190* sub_0000000140451640();   // 0x0000000140451640
int sub_0000000142A47E70(void* pObject);   // 0x0000000142A47E70

// A message whose setters mark a presence bit before storing the field.
struct Message_140C1DB90
{
    char _unk0x0[0x10];
    unsigned int nHasBits;                           // 0x10
    char _unk0x14[0x4];
    int n18;                                         // 0x18
    int n1C;                                         // 0x1C
    int n20;                                         // 0x20
    int n24;                                         // 0x24
    bool b28;                                        // 0x28
    bool b29;                                        // 0x29
    bool b2A;                                        // 0x2A

    void set_n18(int nValue);   // 0x0000000143C302F0
    void set_n20(int nValue);   // 0x0000000143C305B0
    void set_n24(int nValue);   // 0x0000000143C30370
    void set_b28(bool bValue);   // 0x0000000143C30330
    void set_b29(bool bValue);   // 0x0000000143C30630
    void set_b2A(bool bValue);   // 0x0000000143C305F0
};

// 0x0000000143E87790
void sub_0000000143E87790(Message_140C1DB90* pMessage)
{
    pMessage->set_n24(sub_0000000142A47E70(((void*)sub_00000001404513C0())));
    pMessage->set_b28(sub_0000000142A47E70(((void*)sub_00000001404514C0())) != 0);
    pMessage->set_b29(sub_0000000142A47E70(((void*)sub_0000000140451580())) != 0);
    pMessage->set_b2A(sub_0000000142A47E70(((void*)sub_0000000140451640())) != 0);
    pMessage->set_n18(sub_0000000142A47E70(((void*)sub_0000000140451200())));
    pMessage->set_n20(sub_0000000142A47E70(((void*)sub_00000001404512F0())));
}
