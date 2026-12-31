#pragma once
// What the client adds to a crash report: a callback for each of the report's groups gives names and texts ("Game.LevelId", "Cheats.EasyKills").
#include "blz/function.h"

// The map of them, by value. What it is made of isn't written yet, so the callbacks still return it through a pointer.
struct ReportFields
{
    ReportFields(const ReportFields& x);
    ~ReportFields();
    void* _unk0x00[8];
};
typedef blz::function<ReportFields()> ReportFieldsCallback;

void sub_00000001419694D0(int nGroup, ReportFieldsCallback fnFields);   // 0x00000001419694D0
// iblis: differs the verified tree passes the callback as a pointer to its bytes
