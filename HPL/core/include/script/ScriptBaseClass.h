#ifndef HPL_SCRIPT_BASE_CLASS_H
#define HPL_SCRIPT_BASE_CLASS_H

namespace hpl {
    class iScriptableBaseClass {
    public:
        virtual ~iScriptableBaseClass();

        virtual void func0() = 0;

        virtual void func1() = 0;

        virtual void func2() = 0;

        virtual void func3() = 0;
    };

}

#endif //HPL_SCRIPT_BASE_CLASS_H