// The names without a source are placeholders.
struct Name_143F394A0
{
    Name_143F394A0(const char* szText, unsigned long long nLength);   // 0x000000014035B680
    char _unk0x00[0x90];
};
struct Message_143F394A0
{
    bool Is(const Name_143F394A0& tName);   // 0x00000001403670A0
    char _unk0x00[0x88];
    char a88[8];                            // 0x88
};
void* sub_0000000140699710(void*);   // 0x0000000140699710
struct Panel_143F394A0
{
    void sub_0000000143F39680();            // 0x0000000143F39680
    void sub_0000000143F39890();            // 0x0000000143F39890
    void sub_0000000143F38800(Message_143F394A0* pMessage);   // 0x0000000143F38800
    void sub_0000000143F394A0(Message_143F394A0* pMessage);
};

// 0x0000000143F394A0
void Panel_143F394A0::sub_0000000143F394A0(Message_143F394A0* pMessage)
{
    Message_143F394A0& tMessage = *pMessage;
    if (tMessage.Is(Name_143F394A0("LootFilterModalMessage", 22)))
    {
        switch (sub_0000000140699710(pMessage->a88))
        {
        case 0xF9EA0C257FC66C81ULL:
            sub_0000000143F39680();
            break;
        case 0xAC35B2F154A4BCB9ULL:
            sub_0000000143F39890();
            break;
        }
    }
    else
    {
        sub_0000000143F38800(pMessage);
    }
}
