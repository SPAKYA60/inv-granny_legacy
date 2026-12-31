local checkbox = menu.checkbox("wefmwfjwferg");

event.attach("update", function()
    if menu.get(checkbox) then
        log.log("info", "test_lua", "checkbox enabled");
    else
        log.log("info", "test_lua", "checkbox disabled");
    end
end)