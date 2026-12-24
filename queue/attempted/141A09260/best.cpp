// Destroys ten callables held in a row, last first.
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct Handler_140765AB0
{
    virtual void Destroy(int nFlags);
};

struct Function_140765AB0
{
    unsigned long long nTag;                // 0x00
    void* aCapture[4];                      // 0x08

    ~Function_140765AB0();   // 0x00000001404461E0
};

struct Callbacks_140765AB0
{
    Function_140765AB0 tCallback0;         // 0x0
    Function_140765AB0 tCallback1;         // 0x28
    Function_140765AB0 tCallback2;         // 0x50
    Function_140765AB0 tCallback3;         // 0x78
    Function_140765AB0 tCallback4;         // 0xA0
    Function_140765AB0 tCallback5;         // 0xC8
    Function_140765AB0 tCallback6;         // 0xF0
    Function_140765AB0 tCallback7;         // 0x118
    Function_140765AB0 tCallback8;         // 0x140
    Function_140765AB0 tCallback9;         // 0x168

    ~Callbacks_140765AB0();
};

// 0x0000000141A09260
Callbacks_140765AB0::~Callbacks_140765AB0()
{
}
