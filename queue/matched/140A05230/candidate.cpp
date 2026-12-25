// Two references of different types, destroyed last first.
struct First_140A05270
{
    void* p;                                // 0x00

    ~First_140A05270();   // 0x0000000140A05270
};
struct Second_140A052F0
{
    void* p;                                // 0x00

    ~Second_140A052F0();   // 0x0000000140A052F0
};
struct Owner_140A05230
{
    First_140A05270 tFirst;                 // 0x00
    Second_140A052F0 tSecond;               // 0x08

    ~Owner_140A05230();
};

// 0x0000000140A05230
Owner_140A05230::~Owner_140A05230()
{
}
