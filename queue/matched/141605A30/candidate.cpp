// iblis: std:c++17
extern "C" unsigned long long __cdecl strlen(const char*);
struct StringView
{
    StringView(const StringView&);
    const char* p;
    unsigned long long n;
};
struct Str
{
    Str(const char*);   // 0x0000000140384160
    Str(const Str&);
    const char* p;
    unsigned long long n;
};
struct String
{
    ~String();   // 0x0000000140335510
    unsigned long long length() const;   // 0x0000000140363840
    String substr(unsigned long long pos, unsigned long long count) const;   // 0x000000014039A230
    StringView Make() const;   // 0x00000001403C03E0
    char* m_data;
    unsigned long long m_size;
    unsigned long long m_capacity;
    char m_buffer[16];
};
bool operator==(const String&, const char*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* StrGetStringByKey(Str);   // 0x0000000140F44630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long Utf8Length(StringView);   // 0x0000000140F4D8A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long Utf8Offset(StringView, unsigned long long);   // 0x0000000140F4DA90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const unsigned long long& Clamp(const unsigned long long&, const unsigned long long&, const unsigned long long&);   // 0x0000000140E95380
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct OptionalInt
{
    OptionalInt();   // 0x0000000140444460
    ~OptionalInt();   // 0x0000000140446210
    bool has_value() const;   // 0x0000000140561820
    int& value();   // 0x00000001405628F0
    OptionalInt& Assign(unsigned int&);   // 0x000000014160C310
    OptionalInt& AssignMove(unsigned int&&);   // 0x000000014160C430
    int m_value;
    bool m_bHasValue;
    char _unk05[3];
};
struct OptionalUInt
{
    bool has_value() const;   // 0x00000001408F4C40
    int& operator*();   // 0x00000001408F4C80
    int m_value;
    bool m_bHasValue;
};
struct Selection
{
    bool HasSelection() const;   // 0x000000014160FF50
    unsigned int nStart;
    unsigned int nEnd;
};
struct MessagePtr
{
    void* get() const;   // 0x0000000140699710
    void* p;
};
struct UISystem
{
    static void Broadcast(MessagePtr&);   // 0x000000014158E890
};
struct KeyEvent
{
    void* _unk00[2];
    int nKey;
    bool bDown;
    bool bRepeat;
};
int OsInputIsKeyDown(int nKey);   // 0x00000001436F0B20
int OsInputGetKeyModifers();   // 0x00000001436F0BA0
bool sub_0000000140481490();   // 0x0000000140481490
bool sub_000000014371E350();   // 0x000000014371E350
void sub_000000014371E320();   // 0x000000014371E320
void sub_000000014158F900();   // 0x000000014158F900
struct TextInput
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual String GetText();

    unsigned int GetCursorIndex();   // 0x000000014160FCB0
    void CopySelection();   // 0x0000000141606920
    void DeleteSelection();   // 0x00000001416069D0
    void Paste();   // 0x0000000141603EC0
    void MoveCursorToEnd();   // 0x00000001408F4B10
    void ClearSelection();   // 0x0000000141603B20
    void DeleteCharacter(bool bBefore);   // 0x0000000141607D50
    void InsertText(const char* sText, bool bNotify);   // 0x0000000141604BF0
    void ExtendSelection(unsigned int* pAnchor);   // 0x0000000141606BD0
    void OnKeyDown(const KeyEvent& ev);

    char _unk008[0x550];
    String m_text;
    unsigned long long m_nCursor;
    char _unk588[0x120];
    Selection m_selection;
    char _unk6B0[0xD0];
    unsigned int m_nMaxLength;
    bool m_bMultiline;
    char _unk788[0x350];
    MessagePtr m_onSubmit;
    char _unkAE0[0x80];
    MessagePtr m_onValidate;
    char _unkB68[0x8E0];
    unsigned int m_nColorStart;
    OptionalUInt m_colorLength;
};

// 0x0000000141605A30
void TextInput::OnKeyDown(const KeyEvent& ev)
{
    unsigned int* pAnchor = GetCursorIndex() == m_selection.nStart ? &m_selection.nStart : &m_selection.nEnd;
    bool bMoved = false;
    bool bHandled = false;
    if (OsInputGetKeyModifers() == 2)
    {
        switch ((char)ev.nKey)
        {
        case 'C':
            CopySelection();
            bHandled = true;
            break;
        case 'X':
        {
            CopySelection();
            unsigned long long nOldSize = m_text.length();
            DeleteSelection();
            if (nOldSize != m_text.length())
            {
                unsigned int nRemoved = (unsigned int)nOldSize - (unsigned int)m_text.length();
                if (m_colorLength.has_value() && m_nColorStart >= GetCursorIndex())
                    m_nColorStart -= nRemoved;
            }
            bHandled = true;
            break;
        }
        case 'V':
            Paste();
            bHandled = true;
            break;
        case 'A':
            m_selection.nStart = 0;
            m_selection.nEnd = (unsigned int)m_text.length();
            bHandled = true;
            break;
        }
    }
    else
    {
        switch ((char)ev.nKey)
        {
        case 0x10:
            break;
        case 0x23:
            MoveCursorToEnd();
            bMoved = true;
            bHandled = true;
            break;
        case 0x24:
            m_nCursor = 0;
            bMoved = true;
            bHandled = true;
            break;
        case 0x25:
            if (m_selection.HasSelection() && !OsInputIsKeyDown(0x10))
            {
                m_nCursor = Utf8Offset(m_text.Make(), m_selection.nStart);
                ClearSelection();
            }
            else
            {
              if (m_nCursor > 0)
              {
                OptionalInt target;
                if (m_colorLength.has_value())
                {
                    const char* sColorCode = StrGetStringByKey("colorcode");
                    unsigned long long nColorCode = strlen(sColorCode);
                    unsigned long long nCursor = GetCursorIndex();
                    if (nCursor >= nColorCode && m_text.substr(nCursor - nColorCode, nColorCode) == sColorCode)
                    {
                        unsigned int nColorEnd = m_nColorStart + *m_colorLength;
                        if (nColorEnd == nCursor)
                            target.Assign(m_nColorStart);
                    }
                }
                if (target.has_value())
                    m_nCursor = Utf8Offset(m_text.Make(), target.value());
                else
                    m_nCursor--;
              }
              bMoved = true;
            }
            bHandled = true;
            break;
        case 0x27:
            if (m_selection.HasSelection() && !OsInputIsKeyDown(0x10))
            {
                m_nCursor = Utf8Offset(m_text.Make(), m_selection.nEnd);
                ClearSelection();
            }
            else
            {
                OptionalInt target;
                if (m_colorLength.has_value())
                {
                    const char* sColorCode = StrGetStringByKey("colorcode");
                    unsigned long long nColorCode = strlen(sColorCode);
                    unsigned long long nCursor = GetCursorIndex();
                    if (m_text.length() != nCursor && m_text.substr(nCursor, nColorCode) == StrGetStringByKey("colorcode"))
                    {
                        if (m_nColorStart == nCursor)
                            target.AssignMove(m_nColorStart + *m_colorLength);
                    }
                }
                if (target.has_value())
                    m_nCursor = Utf8Offset(m_text.Make(), target.value());
                else
                    m_nCursor++;
                bMoved = true;
            }
            bHandled = true;
            break;
        case 0x26:
        case 0x28:
            if (m_bMultiline)
                bMoved = true;
            bHandled = true;
            break;
        case 0x2E:
        case 0x08:
            if (m_text.length() > 0)
            {
                unsigned long long nCursor = GetCursorIndex();
                unsigned long long nOldSize = m_text.length();
                if (m_selection.HasSelection())
                    DeleteSelection();
                else if (nCursor < (unsigned int)m_text.length() && ev.nKey == 0x2E)
                    DeleteCharacter(false);
                else if (nCursor > 0 && ev.nKey == 0x08)
                    DeleteCharacter(true);
                if (nOldSize != m_text.length())
                {
                    unsigned int nRemoved = (unsigned int)nOldSize - (unsigned int)m_text.length();
                    if (m_colorLength.has_value() && m_nColorStart >= nCursor)
                        m_nColorStart -= nRemoved;
                }
                bMoved = true;
            }
            bHandled = true;
            break;
        case 0x0D:
            if ((bool)m_onSubmit.get() && (bool)m_onValidate.get() && (!m_bMultiline || !OsInputIsKeyDown(0x10)))
            {
                if (ev.bDown && !ev.bRepeat)
                    UISystem::Broadcast(m_onSubmit);
            }
            else if (m_bMultiline && Utf8Length(m_text.Make()) < m_nMaxLength)
            {
                InsertText("\n", true);
            }
            if (sub_0000000140481490() && sub_000000014371E350())
                sub_000000014371E320();
            bHandled = true;
            break;
        }
    }
    if (bMoved)
    {
        if (OsInputIsKeyDown(0x10))
            ExtendSelection(pAnchor);
        else
            ClearSelection();
    }
    m_nCursor = Clamp(m_nCursor, 0, Utf8Length(GetText().Make()));
    if (bHandled)
        sub_000000014158F900();
}
