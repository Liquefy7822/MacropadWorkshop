if(CONFIG_SPSST_PAD_UNIQUE_NAME)
  target_sources(app PRIVATE ${CMAKE_CURRENT_LIST_DIR}/src/unique_name.c)
endif()
