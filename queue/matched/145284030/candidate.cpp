struct Unk1412ACB50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool IsReady();   // +0x30

    char unk0x08[0x1A0 - 0x08];
    char aData[0x10];                       // 0x1A0

    char* GetData();
};

// 0x0000000145284030
char* Unk1412ACB50::GetData()
{
    if (!IsReady())
        return nullptr;
    return aData;
}
