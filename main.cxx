import foo;
import std;

int main()
{
  foo f;
  f.helloworld();

  constexpr auto name = std::meta::display_string_of(^^foo);

  std::cout << name << std::endl;

  return 0;
}