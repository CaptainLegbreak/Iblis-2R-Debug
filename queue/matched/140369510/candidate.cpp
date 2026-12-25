// The code of 0x00000001434D1190 with other addresses and constants; the names are placeholders.
struct sub_0000000140369510_Object
{
    char _unk0x00[0x34];
    char tMember130;                        // 0x34
};

template <typename T>
struct UniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};

extern UniquePtr<sub_0000000140369510_Object> g_0000000149D2C138;   // 0x0000000149D2C138
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140369510
char* sub_0000000140369510()
{
    return &g_0000000149D2C138->tMember130;
}
