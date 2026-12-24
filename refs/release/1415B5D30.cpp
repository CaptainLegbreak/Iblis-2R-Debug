// Starting point from Iblis-2R, Release 0x1405FEBC0 (another build of the same source): right about what the function does, not about Debug's exact form.
class C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void on(); virtual void off();
    char pad[0x49];
    bool flag;
    void set(bool v);
};

// 0x00000001415B5D30
void C::set(bool v)
{
    bool old = flag;
    flag = v;
    if (old != v) {
        if (v)
            on();
        else
            off();
    }
}
