struct Member_0000000140064AF0
{
    ~Member_0000000140064AF0();
    char aData[0x38];
};

// A singleton built on first use; its destructor clears it and then destroys the member at 0x20.
struct Object_0000000140755B80
{
    Object_0000000140755B80();   // 0x0000000141690320
    ~Object_0000000140755B80();   // 0x0000000141691F90
    void Clear();

    char aHead[0x20];                       // 0x00
    Member_0000000140064AF0 tMember;        // 0x20
};

// 0x000000014168C990
Object_0000000140755B80* sub_000000014168C990()
{
    static Object_0000000140755B80 s_tObject;
    return &s_tObject;
}
