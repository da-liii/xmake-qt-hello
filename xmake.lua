add_rules("mode.debug", "mode.release")

add_requires("qt6widgets 6.8.3")

target("hello")
  add_rules("qt.widgetapp")
  add_packages("qt6widgets")
  add_files("main.cpp")
  -- 没有这句话，构建会失败，因为qt有moc的机制
  add_files("mylabel.h")


